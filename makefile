CC:=gcc

INCLUDE_DIR:=./lib/
TARGET:=./build/main
FILES:=./src/*.c

SRC_DIR  = src
OBJ_DIR  = obj

# 1. Find all .c files in src/
SRCS     = $(wildcard $(SRC_DIR)/*.c)
# 2. Convert that list to .o files in obj/
OBJS     = $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRCS))
OUTPUT:=./build/main
FLAGS:=-Wall -Wextra -pedantic
OPT:=-O3
DEBUG:= -g


all: $(TARGET)
	# $(CC) -I$(INCLUDE_DIR) $(FILES) -o $(OUTPUT)  $(OPT)
$(TARGET): $(OBJS)
	 $(CC) $(OBJS) -o $@

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) -c $< $(FLAGS) -I$(INCLUDE_DIR) -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

no_opt:
	$(CC) -I$(INCLUDE_DIR) $(FILES) -o $(OUTPUT) $(FLAGS) -O0

debug:
	$(CC) -I$(INCLUDE_DIR) $(FILES) -o $(OUTPUT) $(FLAGS) $(DEBUG)


clean:
	rm -rf $(OBJ_DIR) $(TARGET)
