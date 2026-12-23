struct Tracker {
    std::string name;

    Tracker(const char* n) : name(n) {
        std::cout << " CONSTRUCT " << name << "\n";
    }
    //the : begins the member initialization list
    //initializes the struct's members before the body runs
    //copy constructor
    Tracker(const Tracker& other) : name(other.name) { //we pass in the string of the other object
        //and create an independent duplicate in a new memory allocation
        std::cout << " COPY " << name << "\n";
    }

    //move constructor, steals the string
    Tracker(Tracker&& other) noexcept : name(std::move(other.name)) {
        std::cout << " MOVE " << name << "\n";
    }

};