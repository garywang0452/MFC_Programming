========================================================================
       MICROSOFT FOUNDATION CLASS LIBRARY : jy2004_8212200416_8
========================================================================


AppWizard has created this jy2004_8212200416_8 application for you.  This application
not only demonstrates the basics of using the Microsoft Foundation classes
but is also a starting point for writing your application.

This file contains a summary of what you will find in each of the files that
make up your jy2004_8212200416_8 application.

jy2004_8212200416_8.dsp
    This file (the project file) contains information at the project level and
    is used to build a single project or subproject. Other users can share the
    project (.dsp) file, but they should export the makefiles locally.

jy2004_8212200416_8.h
    This is the main header file for the application.  It includes other
    project specific headers (including Resource.h) and declares the
    CJy2004_8212200416_8App application class.

jy2004_8212200416_8.cpp
    This is the main application source file that contains the application
    class CJy2004_8212200416_8App.

jy2004_8212200416_8.rc
    This is a listing of all of the Microsoft Windows resources that the
    program uses.  It includes the icons, bitmaps, and cursors that are stored
    in the RES subdirectory.  This file can be directly edited in Microsoft
	Visual C++.

jy2004_8212200416_8.clw
    This file contains information used by ClassWizard to edit existing
    classes or add new classes.  ClassWizard also uses this file to store
    information needed to create and edit message maps and dialog data
    maps and to create prototype member functions.

res\jy2004_8212200416_8.ico
    This is an icon file, which is used as the application's icon.  This
    icon is included by the main resource file jy2004_8212200416_8.rc.

res\jy2004_8212200416_8.rc2
    This file contains resources that are not edited by Microsoft 
	Visual C++.  You should place all resources not editable by
	the resource editor in this file.



/////////////////////////////////////////////////////////////////////////////

For the main frame window:

MainFrm.h, MainFrm.cpp
    These files contain the frame class CMainFrame, which is derived from
    CMDIFrameWnd and controls all MDI frame features.

res\Toolbar.bmp
    This bitmap file is used to create tiled images for the toolbar.
    The initial toolbar and status bar are constructed in the CMainFrame
    class. Edit this toolbar bitmap using the resource editor, and
    update the IDR_MAINFRAME TOOLBAR array in jy2004_8212200416_8.rc to add
    toolbar buttons.
/////////////////////////////////////////////////////////////////////////////

For the child frame window:

ChildFrm.h, ChildFrm.cpp
    These files define and implement the CChildFrame class, which
    supports the child windows in an MDI application.

/////////////////////////////////////////////////////////////////////////////

AppWizard creates one document type and one view:

jy2004_8212200416_8Doc.h, jy2004_8212200416_8Doc.cpp - the document
    These files contain your CJy2004_8212200416_8Doc class.  Edit these files to
    add your special document data and to implement file saving and loading
    (via CJy2004_8212200416_8Doc::Serialize).

jy2004_8212200416_8View.h, jy2004_8212200416_8View.cpp - the view of the document
    These files contain your CJy2004_8212200416_8View class.
    CJy2004_8212200416_8View objects are used to view CJy2004_8212200416_8Doc objects.

res\jy2004_8212200416_8Doc.ico
    This is an icon file, which is used as the icon for MDI child windows
    for the CJy2004_8212200416_8Doc class.  This icon is included by the main
    resource file jy2004_8212200416_8.rc.


/////////////////////////////////////////////////////////////////////////////
Other standard files:

StdAfx.h, StdAfx.cpp
    These files are used to build a precompiled header (PCH) file
    named jy2004_8212200416_8.pch and a precompiled types file named StdAfx.obj.

Resource.h
    This is the standard header file, which defines new resource IDs.
    Microsoft Visual C++ reads and updates this file.

/////////////////////////////////////////////////////////////////////////////
Other notes:

AppWizard uses "TODO:" to indicate parts of the source code you
should add to or customize.

If your application uses MFC in a shared DLL, and your application is 
in a language other than the operating system's current language, you
will need to copy the corresponding localized resources MFC42XXX.DLL
from the Microsoft Visual C++ CD-ROM onto the system or system32 directory,
and rename it to be MFCLOC.DLL.  ("XXX" stands for the language abbreviation.
For example, MFC42DEU.DLL contains resources translated to German.)  If you
don't do this, some of the UI elements of your application will remain in the
language of the operating system.

/////////////////////////////////////////////////////////////////////////////
