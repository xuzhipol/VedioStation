#include "QtWidgetsApplication1.h"

QtWidgetsApplication1::QtWidgetsApplication1(QWidget* parent)
	: QWidget(parent)
	, ui(new Ui::QtWidgetsApplication1Class())
{
	ui->setupUi(this);
	initwin();
}

QtWidgetsApplication1::~QtWidgetsApplication1()
{
	delete ui;
}

void QtWidgetsApplication1::initwin()
{
	this->setContentsMargins(60, 60, 60, 60);
	this->setWindowTitle("多媒体工作站");
	this->setWindowOpacity(1);
	//this->setFixedSize(640, 480);
	this->resize(1000, 700);
	this->setWindowIcon(QIcon(":/Icon/resources/窗口图标.png"));
	this->setObjectName("outerFrame");

	this->setStyleSheet(
		"QWidget#outerFrame {"
		"   background-color: qlineargradient(x1:0, y1:1, x2:1, y2:0,"
		"                                     stop:0 #0a2f5a, stop:1 #2c7ab1);"
		"   border-radius: 8px;"   // 可选：圆角边框
		"}"
	);

	QGridLayout* mainlayout = new QGridLayout(this);
	mainlayout->setSpacing(60);

	QToolButton* downloadbutton = new QToolButton;
	downloadbutton->setText("资源下载");
	downloadbutton->setIcon(QIcon(":/Icon/resources/资源下载.png"));
	downloadbutton->setIconSize(QSize(96, 96));
	downloadbutton->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);
	downloadbutton->setStyleSheet(
		"QToolButton {"
		"   border: 5px solid gray;"// 默认透明边框，确保布局稳定
		"   background-color: #e5f3ff;"
		"   padding: 10px;"
		"	font-size: 36pt;"
		"	font-family: kaiti, Microsoft YaHei, SimHei, Arial, sans-serif;"
		"	font-weight: bold;"
		"   border-radius: 8px;"
		"}"
		"QToolButton:hover {"
		"   border: 5px solid #c8c8c8;"     // 悬停时出现灰色边框
		"   background: #1A6FDF;"
		//"	background: #2c7ab1"
		"}"
		"QToolButton:pressed {"
		"   border: 5px solid #66b3ff;"     // 按下时边框变深蓝
		"   background-color: #cce7ff;"    // 按下时背景色更深
		"}");

	QToolButton* pdfbutton = new QToolButton;
	pdfbutton->setText("文档查看");
	pdfbutton->setIcon(QIcon(":/Icon/resources/pdf.png"));
	pdfbutton->setIconSize(QSize(96, 96));
	pdfbutton->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);
	pdfbutton->setStyleSheet(
		"QToolButton {"
		"   border: 5px solid gray;"
		"   background-color: #e5f3ff;"
		"   padding: 10px;"
		"	font-size: 36pt;"
		"	font-family: kaiti, Microsoft YaHei, SimHei, Arial, sans-serif;"
		"	font-weight: bold;"
		"   border-radius: 8px;"
		"}"
		"QToolButton:hover {"
		"   border: 5px solid #c8c8c8;"
		"   background: #F14040;"
		"}"
		"QToolButton:pressed {"
		"   border: 5px solid #66b3ff;"
		"   background-color: #cce7ff;"
		"}");

	QToolButton* imagebutton = new QToolButton;
	imagebutton->setText("图像处理");
	imagebutton->setIcon(QIcon(":/Icon/resources/图像处理.png"));
	imagebutton->setIconSize(QSize(96, 96));
	imagebutton->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);
	imagebutton->setStyleSheet(
		"QToolButton {"
		"   border: 5px solid gray;"
		"   background-color: #e5f3ff;"
		"   padding: 10px;"
		"	font-size: 36pt;"
		"	font-family: kaiti, Microsoft YaHei, SimHei, Arial, sans-serif;"
		"	font-weight: bold;"
		"   border-radius: 8px;"
		"}"
		"QToolButton:hover {"
		"   border: 5px solid #c8c8c8;"
		"   background: #00DC00;"
		"}"
		"QToolButton:pressed {"
		"   border: 5px solid #66b3ff;"
		"   background-color: #cce7ff;"
		"}");

	QToolButton* videoeditbutton = new QToolButton;
	videoeditbutton->setText("视频编辑");
	videoeditbutton->setIcon(QIcon(":/Icon/resources/视频处理.png"));
	videoeditbutton->setIconSize(QSize(96, 96));
	videoeditbutton->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);
	videoeditbutton->setStyleSheet(
		"QToolButton {"
		"   border: 5px solid gray;"
		"   background-color: #e5f3ff;"
		"   padding: 10px;"
		"	font-size: 36pt;"
		"	font-family: kaiti, Microsoft YaHei, SimHei, Arial, sans-serif;"
		"	font-weight: bold;"
		"   border-radius: 8px;"
		"}"
		"QToolButton:hover {"
		"   border: 5px solid #c8c8c8;"
		"   background: #FF8000;"
		"}"
		"QToolButton:pressed {"
		"   border: 5px solid #66b3ff;"
		"   background-color: #cce7ff;"
		"}");

	mainlayout->addWidget(downloadbutton, 0, 0);
	mainlayout->addWidget(pdfbutton, 0, 1);
	mainlayout->addWidget(imagebutton, 1, 0);
	mainlayout->addWidget(videoeditbutton, 1, 1);
}

