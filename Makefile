cxx = g++

inc = -Iinclude
src_files = $(wildcard src/*.cpp)
target = build/main

all: build run
.PHONY: build
build:
	$(cxx) $(inc) $(src_files) -o $(target)

run:
	./$(target)