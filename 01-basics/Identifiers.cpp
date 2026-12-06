int main()
{
    // How you *should* name your variables (identifiers)
    int value; // conventional

    int Value; // unconventional (should start with lower case letter)
    int VALUE; // unconventional (should start with lower case letter and be in all lower case)
    int VaLuE; // unconventional (see your psychiatrist) ;)

    int my_variable_name;   // conventional (separated by underscores/snake_case)
    int my_function_name(); // conventional (separated by underscores/snake_case)

    int myVariableName;     // conventional (intercapped/camelCase)
    int myFunctionName();   // conventional (intercapped/camelCase)

    int my variable name;   // invalid (whitespace not allowed)
    int my function name(); // invalid (whitespace not allowed)

    int MyVariableName;     // unconventional (should start with lower case letter)
    int MyFunctionName();   // unconventional (should start with lower case letter)

    // Picking the right names for your identifiers
    int ccount;	                // Bad	    What does the c before “count” stand for?
    int customerCount;	        // Good	    Clear what we’re counting
    int i;	                    //Either	Okay if use is trivial, bad otherwise
    int index;	                //Either	Okay if obvious what we’re indexing
    int totalScore;	            //Either	Okay if there’s only one thing being scored, otherwise too ambiguous
    int _count;	                //Bad	    Do not start names with underscore
    int count;	                //Either	Okay if obvious what we’re counting
    int data;	                //Bad	    What kind of data?
    int time;	                //Bad	    Is this in seconds, minutes, or hours?
    int minutesElapsed;	        //Either	Okay if obvious what this is elapsed from
    int x1, x2;	                //Either	Okay if use is trivial, bad otherwise
    int userinput1, userinput2;	//Bad	    Hard to differentiate between the two due to long name
    int numApples;	            //Good	    Descriptive
    int monstersKilled;	        //Good	    Descriptive

    return 0;
}
