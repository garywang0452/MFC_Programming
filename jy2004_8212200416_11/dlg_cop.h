#if !defined(AFX_DLG_COP_H__EA61AFA1_8976_4FC7_9BED_D2B0573ECB4F__INCLUDED_)
#define AFX_DLG_COP_H__EA61AFA1_8976_4FC7_9BED_D2B0573ECB4F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// dlg_cop.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// Cdlg_cop dialog

class Cdlg_cop : public CDialog
{
// Construction
public:
	Cdlg_cop(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(Cdlg_cop)
	enum { IDD = IDD_DIALOG2 };
	CEdit	m_e2;
	CEdit	m_e1;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(Cdlg_cop)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(Cdlg_cop)
	afx_msg void OnButton1();
	afx_msg void OnButton2();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLG_COP_H__EA61AFA1_8976_4FC7_9BED_D2B0573ECB4F__INCLUDED_)
