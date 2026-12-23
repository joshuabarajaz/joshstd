//Template type deduction fills T in the wraper
//Overload resolution decides which version of Tracker to use

//passes argument on as received
template <typename T> 
void wrap_forward(T&& arg) {
    //forward will pass l or r value respectively
    Tracker t(std::forward<T>(arg));
}
//always moves even l values
template <typename T> 
void wrap_move(T&& arg){
    //passes r value regardless of input
    Tracker t(std::move(arg));
}
//uses the name no cast
template <typename T> 
void wrap_plain(T&& arg) {
    Tracker t(arg);
}
