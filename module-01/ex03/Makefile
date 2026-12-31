NAME		:= violence

CXX			:= c++
CXXFLAGS	:= -Wall -Wextra -Werror -std=c++98 -MMD

SRCS		:= main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
OBJS		:= $(SRCS:.cpp=.o)

DEPS		:= $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS) $(DEPS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(DEPS)
