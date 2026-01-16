CXX = c++
CXXFLAS = -Wall -Wextra -Werror -std=c++98

NAME = phonebook
SRCS = PhoneBook.cpp Contact.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	$(CXX) $(CXXFLAS) $(OBJS) -o $(NAME)

%.o: %.cpp *hpp
	$(CXX) $(CXXFLAS) -c $< -o $@

clean: 
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re