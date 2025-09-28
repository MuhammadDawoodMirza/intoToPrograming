#include<iostream>
using namespace std;
int main(){
    double w = 0.3, b = 0.6,y,function,loss=100.00;
    const int x = 3;
    const float a = 0.01;
    int n = 0;
    function = 2*x*x + 3*x - 4;


    cout << "Starting training with initial w: "<<w<<", b: "<< b << endl;
    cout << "Target point: ("<<x<<", f("<<x<<") = "<<function<<")" << endl;
    cout << "Press Enter to start training.\n";
    if(cin.get() == '\n'){

    while(loss >= 0.001){

        y = w*x + b;
        loss = function -y;
        w = w + a*loss*x;
        b = b + a*loss;

        cout << "Epoch " << ++n << endl;
        cout << "Perception guess: y = " << y << endl;
        cout << "Loss: " << loss << endl;
        cout << "Updated w: " << w << ", b: " << b << endl;
        cout << endl;

        
    }
    cout << "Training finished after " << n << " epochs." << endl;
    cout << "Final y: " << y << endl;
    cout << "Final w: " << w << ", b: " << b << endl;
    cout << "Perceptron learned the correct function!";
}
else {
    cout << "Rerun code.";
}
    return 0;


}