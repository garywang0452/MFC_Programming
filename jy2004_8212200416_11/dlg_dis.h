#if !defined(AFX_DLG_DIS_H__6AC63E78_AED2_4442_83D1_BEEFC4F1D46E__INCLUDED_)
#define AFX_DLG_DIS_H__6AC63E78_AED2_4442_83D1_BEEFC4F1D46E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// dlg_dis.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// Cdlg_dis dialog

class Cdlg_dis : public CDialog
{
// Construction
public:
	Cdlg_dis(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(Cdlg_dis)
	enum { IDD = IDD_DIALOG4 };
	BOOL	m_k1;
	BOOL	m_k2;
	CString	m_e1;
	CString	m_e2;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(Cdlg_dis)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(Cdlg_dis)
	afx_msg void OnCheck1();
	afx_msg void OnCheck2();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLG_DIS_H__6AC63E78_AED2_4442_83D1_BEEFC4F1D46E__INCLUDED_)
