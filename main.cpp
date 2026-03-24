#include <QObject>
#include <QStringList>

int main()
{
    QStringList foo{
      QObject::tr("value"),
      QObject::tr("value")
    };
}
