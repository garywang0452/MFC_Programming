#if !defined(AFX_DLG_CAL_H__E102E968_5334_4A4B_B508_469769827DF6__INCLUDED_)
#define AFX_DLG_CAL_H__E102E968_5334_4A4B_B508_469769827DF6__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// dlg_cal.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// Cdlg_cal dialog

class Cdlg_cal : public CDialog
{
// Construction
public:
	Cdlg_cal(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(Cdlg_cal)
	enum { IDD = IDD_DIALOG3 };
	double	m_a;
	double	m_b;
	double	m_c;
	double	m_x1;
	double	m_x2;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(Cdlg_cal)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(Cdlg_cal)
	afx_msg void OnButton1();
	afx_msg void OnButton2();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLG_CAL_H__E102E968_5334_4A4B_B508_469769827DF6__INCLUDED_)
