###############################################################
# CS II Kent State University
# Project 2 (String)
# Make file for string class, tests, testing oracle, and logview
#
# J. Maletic 
# Fall 2023
#

###############################################################
# Compile only string.cpp/hpp
# Compile and run all your provided test on string (Milestone 1)
# Compile and run all test oracles on string (Milestone 2 & 3)
# Compile and run the project (Milestone 4)
msg:
	@echo 'Targets are:'
	@echo '  string     - Compile string.cpp/hpp only.'
	@echo '  tests      - Compile string, all your tests, and run them.'
	@echo '  oracle     - Run oracle tests on string.'
	@echo '  oracle-mem - Run oracle tests with valgrind on string.'
	@echo '  logview    - Compile logview and string if necessary.'
	@echo '  clean      - Remove all object code and executables.'



###############################################################
# Variables
CPP     = clang++
OPTIONS = -g -Werror -W -Wunused -Wuninitialized -Wshadow -std=c++17
OBJ     = string.o
TESTS   = $(wildcard test_*.cpp)
ORACLES = $(wildcard testoracles/testoracle_*.cpp)
LOGENTRYTEST = test_logentry

###############################################################
# Names of your test files - add them in as you build them.
# Names MUST start with "test_"
#  These are ones you should build:
MYCTOR = test_default_ctor
MYREL  = test_equal test_lessThan 
MYOPS  = test_concat test_subscript test_ctor_charArray test_len_cap test_input test_find_char test_find_string test_substring
MYM2   = test_ctor_copy test_swap_assign


###############################################################
# Names of testoracle files 
# Include or exclude ones you don't want to compile
# For Milestone 3: testoracle_split 
CTOR = testoracle_ctor_default testoracle_ctor_char  testoracle_ctor_charArray 
REL  = testoracle_equal testoracle_lessThan 
COPY = testoracle_ctor_copy testoracle_assign testoracle_swap_assign
OPS  = testoracle_concat testoracle_subscript testoracle_len_cap testoracle_input testoracle_find_char testoracle_find_string testoracle_substring 


###############################################################
###############################################################
# Rules
###############################################################
###############################################################


###############################################################
# Compile string 
#
string: $(OBJ)

$(OBJ): string.hpp string.cpp
	$(CPP) -c $(OPTIONS) string.cpp -o $@
	
string: string.hpp string.cpp
	$(CPP) -c $(OPTIONS) string.cpp -o string.o

# Compile and run all tests
tests: $(TESTS:.cpp=)
	@for test in $^ ; do \
		./$$test ; \
	done

test_%: string.o test_%.o
	$(CPP) $(OPTIONS) $^ -o $@

# Compile and run all oracle tests
oracle: $(ORACLES:.cpp=)
	@for oracle in $^ ; do \
		./$$oracle ; \
	done

testoracle_%: string.o testoracles/testoracle_%.o
	$(CPP) $(OPTIONS) $^ -o $@

###############################################################
# Run all of your tests for Milestone 1, 2, and 3.
# 
# You will need to un-comment the tests you want to run.  Or add
#  the ones that you've named differently.
#
# For Milestone 2 add $(MYM2) to the end of the line below
#
tests: $(MYCTOR) $(MYOPS) $(MYREL) $(LOGENTRYTEST)
	./test_default_ctor
	./test_equal 
	./test_ctor_char 
	./test_ctor_charArray
	./test_split
	./test_lessThan 
	./test_concat 
	./test_subscript 
	./test_len_cap
	./test_input 
	./test_find_char 
	./test_find_string 
	./test_substring
	./test_logentry
	./test_default_ctor
	./test_ctor_charArray
	./test_ctor_copy 
	./test_swap_assign
	/test_concat
	./test_subscript
	

###############################################################
# Compile all test programs
#
test_%: string.o test_%.o
	$(CPP) $(OPTIONS) string.o test_$*.o -o test_$*

test_%.o: string.hpp test_%.cpp
	$(CPP) -c $(OPTIONS) test_$*.cpp

test_input.o: string.hpp test_input.cpp
	$(CPP) -c $(OPTIONS) test_input.cpp

test_split.o: string.hpp test_split.cpp  # New rule for test_split.o
	$(CPP) -c $(OPTIONS) test_split.cpp

test_input: string.o test_input.o
	$(CPP) $(OPTIONS) string.o test_input.o -o test_input

test_split: string.o test_split.o  # New rule for test_split
	$(CPP) $(OPTIONS) string.o test_split.o -o test_split

test_logentry:	logentry.o test_logentry.o
	$(CPP)	$(OPTIONS)	logentry.o	test_logentry.o -o test_logentry

test_logentry.o: logentry.hpp test_logentry.cpp
	$(CPP) -c $(OPTIONS) test_logentry.cpp

test_default_ctor: string.o test_default_ctor.o
	$(CPP) $(OPTIONS) string.o test_default_ctor.o -o test_default_ctor

test_ctor_charArray: string.o test_ctor_charArray.o
	$(CPP) $(OPTIONS) string.o test_ctor_charArray.o -o test_ctor_charArray

test_logentry: logentry.o string.o test_logentry.o
	clang++ -o test_logentry logentry.o string.o test_logentry.o

logentry.o:	logentry.cpp
	clang++	-c	logentry.cpp

string.o:	string.cpp
	clang++	-c	string.cpp

test_logentry.o: test_logentry.cpp
	clang++	-c	test_logentry.cpp

test_generic_ctor: test_generic_ctor.o string.o
    clang++ -o test_generic_ctor test_generic_ctor.o string.o

test_generic_ctor.o: test_generic_ctor.cpp string.hpp
    clang++ -c -g -Werror -W -Wunused -Wuninitialized -Wshadow -std=c++17 test_generic_ctor.cpp

###############################################################
# Run test oracle for Milestone 2 and 3
# Comment out one's you don't want to run.
#
oracle: $(CTOR) $(REL) $(COPY) $(OPS)
	./testoracle_ctor_default
	./testoracle_equal 
	./testoracle_ctor_char 
	./testoracle_ctor_charArray
	./testoracle_ctor_copy
	./testoracle_assign
	./testoracle_swap_assign
	./testoracle_lessThan
	./testoracle_concat
	./testoracle_subscript 
	./testoracle_len_cap 
	./testoracle_input 	
	./testoracle_substring
	./testoracle_find_char 
	./testoracle_find_string 
#	./testoracle_split

###############################################################
# Run test oracle with valgrind for Milestone 2 and 3
# Comment out one's you don't want to run.
#
oracle-mem: $(CTOR) $(REL) $(COPY) $(OPS)
	valgrind ./testoracle_ctor_default
	valgrind ./testoracle_equal 
	valgrind ./testoracle_ctor_char 
	valgrind ./testoracle_ctor_charArray
	valgrind ./testoracle_ctor_copy 
	valgrind ./testoracle_assign
	valgrind ./testoracle_swap_assign
	valgrind ./testoracle_lessThan
	valgrind ./testoracle_concat
	valgrind ./testoracle_subscript 
	valgrind ./testoracle_len_cap 
	valgrind ./testoracle_input 	
	valgrind ./testoracle_substring
	valgrind ./testoracle_find_char 
	valgrind ./testoracle_find_string 
#	valgrind ./testoracle_split


###############################################################
# Compile all test programs
#
testoracle_%: string.o testoracles/testoracle_%.o
	$(CPP) $(OPTIONS) string.o testoracles/testoracle_$*.o -o testoracle_$*



###############################################################
# Compile Project Milestone 4
#
logview.o: logview.cpp logentry.hpp string.hpp
	$(CPP) -c $(OPTIONS) logview.cpp -o logview.o

logentry.o: logentry.cpp logentry.hpp string.hpp
	$(CPP) -c $(OPTIONS) logentry.cpp -o logentry.o

logview: logview.o string.o logentry.o
	$(CPP) $(OPTIONS) logview.o string.o logentry.o -o logview


###############################################################
# Instructor ONLY command  (students can not access M1PATH)
# Run tests on string for Milestone 1.
#
M1CTOR = testM1_ctor_default  testM1_ctor_char testM1_ctor_charArray  
M1REL  = testM1_equal testM1_lessThan
M1OPS  = testM1_concat testM1_subscript testM1_len_cap testM1_input testM1_substring testM1_find_char testM1_find_string 
M1PATH = ../../instructors/project2-mile1/tests/

checkM1: $(M1CTOR) $(M1REL) $(M1OPS)
	./testM1_ctor_default
	./testM1_equal 
	./testM1_ctor_char 
	./testM1_ctor_charArray
	./testM1_lessThan
	./testM1_concat
	./testM1_subscript 
	./testM1_len_cap 
	./testM1_input 	
	./testM1_substring
	./testM1_find_char 
	./testM1_find_string 


###############################################################
# Compile all test programs for Milestone 1 check.
#
testM1_%: string.o testM1_%.o
	$(CPP) $(OPTIONS) string.o testM1_$*.o -o testM1_$*

testM1_%.o: string.hpp $(M1PATH)testM1_%.cpp
	cp $(M1PATH)testM1_$*.cpp .
	$(CPP) $(OPTIONS) -c testM1_$*.cpp


###############################################################
# clean 
# Removes all .o files and all executables
#
clean:
	rm -f *.o
	rm -f $(MYCTOR) $(MYREL) $(MYOPS)
	rm -f $(M1CTOR) $(M1REL) $(M1OPS)
	rm -f testM1_*
	rm -f $(CTOR) $(REL) $(COPY) $(OPS)
	rm -f logview
	rm -f test_*
	rm -f testoracle_*
	rm -f *.o test_logentry

