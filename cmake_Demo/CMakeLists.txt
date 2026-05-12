cmake_minimum_required(VERSION 3.22)

project(HelloWorld
	VERSION 1.0.0
	DESCRIPTION "MY FIRST APP USING CMAKE"
	LANGUAGES C
)

add_executable(Hello
	       HelloWorld.c
)

