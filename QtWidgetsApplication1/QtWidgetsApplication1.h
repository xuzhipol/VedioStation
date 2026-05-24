#pragma once

#include <QtWidgets/QWidget>
#include <QGridLayout>
#include <QPushbutton>
#include <QToolButton>
#include <QStackedLayout>
#include <QIcon>
#include "ui_QtWidgetsApplication1.h"

QT_BEGIN_NAMESPACE
namespace Ui { class QtWidgetsApplication1Class; };
QT_END_NAMESPACE

class QtWidgetsApplication1 : public QWidget
{
	Q_OBJECT

public:
	QtWidgetsApplication1(QWidget* parent = nullptr);
	~QtWidgetsApplication1();
	void initwin();

private:
	Ui::QtWidgetsApplication1Class* ui;
};

