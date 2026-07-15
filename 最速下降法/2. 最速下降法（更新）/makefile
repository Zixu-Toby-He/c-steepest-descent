# 文件夹路径
BUILD_FOLDER := ./build
RUN_FOLDER   := ./run
SRC_FOLDER   := ./src


o2exe: $(BUILD_FOLDER)/00main.o $(BUILD_FOLDER)/math\ base.o
	gcc $(BUILD_FOLDER)/00main.o "$(BUILD_FOLDER)/math base.o" -o $(RUN_FOLDER)/main.exe

$(BUILD_FOLDER)/00main.o: $(BUILD_FOLDER)/00main.s
	gcc -c $(BUILD_FOLDER)/00main.s     -o $(BUILD_FOLDER)/00main.o
$(BUILD_FOLDER)/math\ base.o: $(BUILD_FOLDER)/math\ base.s
	gcc -c "$(BUILD_FOLDER)/math base.s" -o "$(BUILD_FOLDER)/math base.o"

$(BUILD_FOLDER)/00main.s: $(BUILD_FOLDER)/00main.i
	gcc -S $(BUILD_FOLDER)/00main.i     -o "$(BUILD_FOLDER)/00main.s"
$(BUILD_FOLDER)/math\ base.s: $(BUILD_FOLDER)/math\ base.i
	gcc -S "$(BUILD_FOLDER)/math base.i" -o "$(BUILD_FOLDER)/math base.s"

$(BUILD_FOLDER)/00main.i: $(SRC_FOLDER)/00main.c
	gcc -E $(SRC_FOLDER)/00main.c     -o $(BUILD_FOLDER)/00main.i
$(BUILD_FOLDER)/math\ base.i: $(SRC_FOLDER)/math\ base.c
	gcc -E "$(SRC_FOLDER)/math base.c" -o "$(BUILD_FOLDER)/math base.i"


# 清理
clean:
	del /q "$(BUILD_FOLDER)"
	del /q "$(RUN_FOLDER)"

.PHONY: o2exe clean