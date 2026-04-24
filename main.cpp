#include <QApplication>
#include <QMessageBox>

int main(int argc, char *argv[]){
    QApplication a(argc, argv);
    QMessageBox::critical(NULL, " Progress", "Task Failed Successfully. ", QMessageBox::Ok);
    return 0;
}
