Start with reading on the Vector

-Josuttis, vector section, focus on size vs capacity and when the reallocation happens
Read pages 19-23, 24, 244-250, 270-280, 400-403

Start w/ 244-250 && 270-280

-cppreference std::vector, skim the list of member functions, and for each one note whether you know what it does

Notes:

Meyers:
An r-value is a term used to describe a temporary value with no lasting identity
An l-value is a term that descibes an object with a lasting identity

Quick Test: Can you take its address with &?
Y->l-value 
N->r-value

A parameter is always an l-value, even if its type is an r-value reference
ex.) void f(Widget&& w);
Here, when the r-value is passed into the function, the second it is assigned a name it becomes an l-value

Template type deduction is when the compiler figures out what T is based on the passed in argument
Overload resolution in a struct/class is when a compiler picks amongst functions of the same name,
by argument type && lvalue/rvalue

Implicit Conversion is when the compiler converts a value to another type automatically
Explicit Convertion is when you explicitly ask for it in code with a cast

Adding the keyword "explicit" makes it so the conversion only occurs if we define the conversion
and throws an error otherwise

Keyword "noexcept" is a promise on a function that the function will never throw an exception
-some operations physically cannot fail, we use this keyword so that other code can make decisions based on it
and so that we can have computer optimizations built around it
ex) a move constructor that just copies pointers and nulls the source
ex)swapping two pointers
ex)destructors (automatically do this)


















Questions to answer:

1.) Where do a vector's elements actually live, and what does the vector object itself hold?





2.) What happens stpe by step when push_back runs and the vector is full?





3.) Why does capacity grow by a multiple(2x) instead of +1?