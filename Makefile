OBJ_DIR = obj
SRC_DIR = src
TEST_DIR = test
SRC = $(SRC_DIR)/Board.cpp $(SRC_DIR)/StdioBoardView.cpp $(SRC_DIR)/main.cpp
TEST_SRC = $(SRC_DIR)/Board.cpp $(TEST_DIR)/BoardTest.cpp $(TEST_DIR)/TestFramework.cpp $(TEST_DIR)/test.cpp
OBJ = $(OBJ_DIR)/Board.o $(OBJ_DIR)/StdioBoardView.o $(OBJ_DIR)/main.o
TEST_OBJ = $(OBJ_DIR)/Board.o $(OBJ_DIR)/BoardTest.o $(OBJ_DIR)/TestFramework.o $(OBJ_DIR)/test.o
FLAGS = -Wall -Werror -std=c++11 -Iinclude

all : gomoku test_gomoku

$(OBJ_DIR) :
	mkdir -p $(OBJ_DIR)

gomoku : $(OBJ)
	g++ $(OBJ) -o gomoku

$(OBJ_DIR)/main.o : $(SRC_DIR)/main.cpp | $(OBJ_DIR)
	g++ -c $(FLAGS) $(SRC_DIR)/main.cpp -o $(OBJ_DIR)/main.o

$(OBJ_DIR)/StdioBoardView.o : $(SRC_DIR)/StdioBoardView.cpp | $(OBJ_DIR)
	g++ -c $(FLAGS) $(SRC_DIR)/StdioBoardView.cpp -o $(OBJ_DIR)/StdioBoardView.o

$(OBJ_DIR)/Board.o : $(SRC_DIR)/Board.cpp | $(OBJ_DIR)
	g++ -c $(FLAGS) $(SRC_DIR)/Board.cpp -o $(OBJ_DIR)/Board.o

test_gomoku : $(TEST_OBJ)
	g++ $(TEST_OBJ) -o test_gomoku

$(OBJ_DIR)/test.o : $(TEST_DIR)/test.cpp
	g++ -c $(FLAGS) $(TEST_DIR)/test.cpp -o $(OBJ_DIR)/test.o

$(OBJ_DIR)/TestFramework.o : $(TEST_DIR)/TestFramework.cpp
	g++ -c $(FLAGS) $(TEST_DIR)/TestFramework.cpp -o $(OBJ_DIR)/TestFramework.o

$(OBJ_DIR)/BoardTest.o : $(TEST_DIR)/BoardTest.cpp
	g++ -c $(FLAGS) $(TEST_DIR)/BoardTest.cpp -o $(OBJ_DIR)/BoardTest.o

clean :
	rm -rf gomoku test_gomoku $(OBJ_DIR)
