// jy2004_8212200416_6.h : main header file for the JY2004_8212200416_6 application
//

#if !defined(AFX_JY2004_8212200416_6_H__01DCAFD1_F73C_421C_B60E_31FADAFB10D4__INCLUDED_)
#define AFX_JY2004_8212200416_6_H__01DCAFD1_F73C_421C_B60E_31FADAFB10D4__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_6App:
// See jy2004_8212200416_6.cpp for the implementation of this class
//

class CJy2004_8212200416_6App : public CWinApp
{
public:
	CJy2004_8212200416_6App();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_6App)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CJy2004_8212200416_6App)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_6_H__01DCAFD1_F73C_421C_B60E_31FADAFB10D4__INCLUDED_)
