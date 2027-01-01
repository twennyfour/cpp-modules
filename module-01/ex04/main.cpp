#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

static std::string replace(const std::string &content, const std::string &s1,
                           const std::string &s2) {
    std::string result;
    std::string::size_type start = 0;
    std::string::size_type found = 0;
    while ((found = content.find(s1, start)) != std::string::npos) {
        result += content.substr(start, found - start);
        result += s2;
        start = found + s1.length();
    }
    result += content.substr(start);
    return result;
}

static bool readFile(const std::string &filename, std::string &content) {
    std::ifstream inStream(filename.c_str());
    if (!inStream) {
        std::cerr << "Error opening file: '" << filename << "'" << std::endl;
        return false;
    }

    inStream.peek();
    if (inStream.bad()) {
        std::cerr << "Error opening file: '" << filename << "'" << std::endl;
        return false;
    }

    std::ostringstream stringStream;
    stringStream << inStream.rdbuf();
    content = stringStream.str();
    return true;
}

static bool writeFile(const std::string &filename, const std::string &content) {
    std::ofstream outStream(filename.c_str());
    if (!outStream) {
        std::cerr << "Error opening file: '" << filename << "'" << std::endl;
        return false;
    }

    outStream << content;
    return true;
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        std::cerr << "USAGE:";
        std::cerr << "\t./sed inputFilename string_1 string_2" << std::endl;
        return 1;
    }
    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];
    if (s1.empty()) {
        std::cerr << "Provide a string to search for" << std::endl;
        return 1;
    }

    std::string content;
    if (!readFile(filename, content))
        return 1;
    std::string res = replace(content, s1, s2);
    if (!writeFile(filename + ".replace", res))
        return 1;
    return 0;
}
