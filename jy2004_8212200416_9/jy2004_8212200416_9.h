// jy2004_8212200416_9.h : main header file for the JY2004_8212200416_9 application
//

#if !defined(AFX_JY2004_8212200416_9_H__AF41A0E8_78C4_438F_A9E6_E926B2697384__INCLUDED_)
#define AFX_JY2004_8212200416_9_H__AF41A0E8_78C4_438F_A9E6_E926B2697384__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_9App:
// See jy2004_8212200416_9.cpp for the implementation of this class
//

class CJy2004_8212200416_9App : public CWinApp
{
public:
	CJy2004_8212200416_9App();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_9App)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CJy2004_8212200416_9App)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_9_H__AF41A0E8_78C4_438F_A9E6_E926B2697384__INCLUDED_)
