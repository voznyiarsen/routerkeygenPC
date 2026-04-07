#ifndef ALICEGERMANYKEYGEN_H
#define ALICEGERMANYKEYGEN_H
#include <QCryptographicHash>
#include "Keygen.h"

class AliceGermanyKeygen : public Keygen
{
public:
    AliceGermanyKeygen(QString ssid, QString mac);
    ~AliceGermanyKeygen() override;
    int getSupportState() const override;

    // Non-copyable
    AliceGermanyKeygen(const AliceGermanyKeygen&) = delete;
    AliceGermanyKeygen& operator=(const AliceGermanyKeygen&) = delete;

private:
    QVector<QString> & getKeys() override;
    QCryptographicHash hash;
};

#endif // ALICEGERMANYKEYGEN_H
