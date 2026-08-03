; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CJy2004_8212200416_11View
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "jy2004_8212200416_11.h"
LastPage=0

ClassCount=9
Class1=CJy2004_8212200416_11App
Class2=CJy2004_8212200416_11Doc
Class3=CJy2004_8212200416_11View
Class4=CMainFrame

ResourceCount=6
Resource1=IDD_DIALOG1
Resource2=IDD_ABOUTBOX
Class5=CAboutDlg
Class6=Cdlg_login
Resource3=IDD_DIALOG2
Class7=Cdlg_cop
Resource4=IDD_DIALOG3
Class8=Cdlg_cal
Resource5=IDR_MAINFRAME
Class9=Cdlg_dis
Resource6=IDD_DIALOG4

[CLS:CJy2004_8212200416_11App]
Type=0
HeaderFile=jy2004_8212200416_11.h
ImplementationFile=jy2004_8212200416_11.cpp
Filter=N

[CLS:CJy2004_8212200416_11Doc]
Type=0
HeaderFile=jy2004_8212200416_11Doc.h
ImplementationFile=jy2004_8212200416_11Doc.cpp
Filter=N

[CLS:CJy2004_8212200416_11View]
Type=0
HeaderFile=jy2004_8212200416_11View.h
ImplementationFile=jy2004_8212200416_11View.cpp
Filter=C
LastObject=ID_SIN
BaseClass=CView
VirtualFilter=VWC


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_BUTTERFLY




[CLS:CAboutDlg]
Type=0
HeaderFile=jy2004_8212200416_11.cpp
ImplementationFile=jy2004_8212200416_11.cpp
Filter=D
LastObject=CAboutDlg

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_APP_ABOUT
Command2=ID_COPY
Command3=ID_CAL
Command4=ID_DISPLAY
Command5=ID_SIN
Command6=ID_PAINT
Command7=ID_BUTTERFLY
CommandCount=7

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_PRINT
Command5=ID_EDIT_UNDO
Command6=ID_EDIT_CUT
Command7=ID_EDIT_COPY
Command8=ID_EDIT_PASTE
Command9=ID_EDIT_UNDO
Command10=ID_EDIT_CUT
Command11=ID_EDIT_COPY
Command12=ID_EDIT_PASTE
Command13=ID_NEXT_PANE
Command14=ID_PREV_PANE
CommandCount=14

[DLG:IDD_DIALOG1]
Type=1
Class=Cdlg_login
ControlCount=11
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308352
Control4=IDC_STATIC,static,1342308352
Control5=IDC_EDIT1,edit,1350631552
Control6=IDC_EDIT2,edit,1350631552
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_STATIC,static,1342308352
Control10=IDC_STATIC,static,1342308352
Control11=IDC_STATIC,static,1342308352

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_CUT
Command5=ID_EDIT_COPY
Command6=ID_EDIT_PASTE
Command7=ID_FILE_PRINT
Command8=ID_APP_ABOUT
CommandCount=8

[CLS:Cdlg_login]
Type=0
HeaderFile=dlg_login.h
ImplementationFile=dlg_login.cpp
BaseClass=CDialog
Filter=D
LastObject=IDC_EDIT1
VirtualFilter=dWC

[DLG:IDD_DIALOG2]
Type=1
Class=Cdlg_cop
ControlCount=4
Control1=IDC_EDIT1,edit,1352732740
Control2=IDC_EDIT2,edit,1352732740
Control3=IDC_BUTTON1,button,1342242816
Control4=IDC_BUTTON2,button,1342242816

[CLS:Cdlg_cop]
Type=0
HeaderFile=dlg_cop.h
ImplementationFile=dlg_cop.cpp
BaseClass=CDialog
Filter=D
LastObject=IDC_EDIT1
VirtualFilter=dWC

[DLG:IDD_DIALOG3]
Type=1
Class=Cdlg_cal
ControlCount=12
Control1=IDC_EDIT1,edit,1350631552
Control2=IDC_EDIT2,edit,1350631552
Control3=IDC_EDIT3,edit,1350631552
Control4=IDC_EDIT4,edit,1350631552
Control5=IDC_EDIT5,edit,1350631552
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_STATIC,static,1342308352
Control10=IDC_STATIC,static,1342308352
Control11=IDC_BUTTON1,button,1342242816
Control12=IDC_BUTTON2,button,1342242816

[CLS:Cdlg_cal]
Type=0
HeaderFile=dlg_cal.h
ImplementationFile=dlg_cal.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC

[DLG:IDD_DIALOG4]
Type=1
Class=Cdlg_dis
ControlCount=5
Control1=IDC_CHECK1,button,1342242819
Control2=IDC_CHECK2,button,1342242819
Control3=IDC_EDIT1,edit,1350633600
Control4=IDC_EDIT2,edit,1350633600
Control5=IDC_STATIC,button,1342177287

[CLS:Cdlg_dis]
Type=0
HeaderFile=dlg_dis.h
ImplementationFile=dlg_dis.cpp
BaseClass=CDialog
Filter=D
LastObject=IDC_CHECK1
VirtualFilter=dWC

