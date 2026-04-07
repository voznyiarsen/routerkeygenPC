#ifndef THOMSONKEYGEN_H
#define THOMSONKEYGEN_H
#include "Keygen.h"
#include <QCryptographicHash>
class ThomsonKeygen: public Keygen {

public:
	ThomsonKeygen(QString ssid, QString mac);
    int getSupportState() const override;
	~ThomsonKeygen() override {}
private:
	QVector<QString> & getKeys() override;

};

#endif // THOMSONKEYGEN_H
