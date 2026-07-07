interpreter:
	g++ -std=c++17 -I. -Igenerated \
		-I/home/jackjowlens/cpp/pascal+-/vcpkg/installed/x64-linux/include/antlr4-runtime \
		main.cpp \
		generated/pascalLexer.cpp \
		generated/pascalParser.cpp \
		generated/pascalBaseVisitor.cpp \
		-L/home/jackjowlens/cpp/pascal+-/vcpkg/installed/x64-linux/lib \
		-lantlr4-runtime \
		-o interp


clean_all: rm -rf generated 


make_cpp_interpreter:
	java -jar antlr-4.13.2-complete.jar -Dlanguage=Cpp pascal.g4 -o generated/