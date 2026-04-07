/*
 * EasyBox.h
 *
 *  Created on: 5 de Ago de 2012
 *      Author: ruka
 */

#ifndef EASYBOX_H_
#define EASYBOX_H_

#include "Keygen.h"

class ArcadyanKeygen: public Keygen {
public:
    ArcadyanKeygen(QString ssid, QString mac);
    int getSupportState() const override;
private:
	QVector<QString> & getKeys() override;
};

#endif /* EASYBOX_H_ */
