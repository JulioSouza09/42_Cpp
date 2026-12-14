CC 			:= c++
CPPFLAGS 	:= -Wall -Wextra -Werror -std=c++98
ODIR 		:= obj
IDIR		:= include
SRC 		:= main.cpp \
			   Animal.cpp \
			   Dog.cpp \
			   Cat.cpp \
			   WrongCat.cpp \
			   WrongAnimal.cpp \
			   Brain.cpp
NAME 		:= ex01 
OBJ 		:= $(patsubst %.cpp, $(ODIR)/%.o, $(SRC))

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CPPFLAGS) $(OBJ) -o $(NAME)

$(ODIR)/%.o: %.cpp
	mkdir -p $(ODIR)
	$(CC) $(CPPFLAGS) -I$(IDIR) -c $< -o $@

clean:
	rm -rf $(ODIR)

fclean: clean
	rm -f $(NAME)

re: fclean all
