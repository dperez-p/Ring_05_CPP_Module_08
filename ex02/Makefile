# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/06/17 15:45:14 by dperez-p          #+#    #+#              #
#    Updated: 2026/07/16 17:11:50 by dperez-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = abomination

CXX = c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS =	src/main.cpp \

OBJS = $(SRCS:.cpp=.o)
DEPS =	src/MutantStack.hpp \
		src/MutantStack.tpp

all: $(NAME)

$(NAME): $(OBJS)
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

src/main.o: $(DEPS)

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
