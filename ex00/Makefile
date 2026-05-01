NAME        = BraiiiiiiinnnzzzZ
CXX         = c++
CXX_FLAGS   = -Wall -Wextra -Werror -std=c++98
RM          = rm -f

SRC         = main.cpp Contact.cpp PhoneBook.cpp
OBJ         = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXX_FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXX_FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
