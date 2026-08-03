#if !defined(AFX_DLG_LOGIN_H__3AA3A7CE_F6CF_4BCD_8CBD_C69E68C85B9F__INCLUDED_)
#define AFX_DLG_LOGIN_H__3AA3A7CE_F6CF_4BCD_8CBD_C69E68C85B9F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// dlg_login.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// Cdlg_login dialog

class Cdlg_login : public CDialog
{
// Construction
public:
	Cdlg_login(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(Cdlg_login)
	enum { IDD = IDD_DIALOG1 };
	CString	m_name1;
	CString	m_paw;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(Cdlg_login)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(Cdlg_login)
	virtual void OnOK();
	virtual void OnCancel();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLG_LOGIN_H__3AA3A7CE_F6CF_4BCD_8CBD_C69E68C85B9F__INCLUDED_)
