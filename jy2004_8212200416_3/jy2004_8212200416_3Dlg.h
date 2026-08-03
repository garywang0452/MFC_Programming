// jy2004_8212200416_3Dlg.h : header file
//

#if !defined(AFX_JY2004_8212200416_3DLG_H__C45B9753_08AD_4296_B94B_25054B62AA00__INCLUDED_)
#define AFX_JY2004_8212200416_3DLG_H__C45B9753_08AD_4296_B94B_25054B62AA00__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_3Dlg dialog

class CJy2004_8212200416_3Dlg : public CDialog
{
// Construction
public:
	CJy2004_8212200416_3Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CJy2004_8212200416_3Dlg)
	enum { IDD = IDD_JY2004_8212200416_3_DIALOG };
	CListBox	m_l;
	CString	m_e;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_3Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CJy2004_8212200416_3Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButton1();
	afx_msg void OnButton2();
	afx_msg void OnButton3();
	afx_msg void OnButton4();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_3DLG_H__C45B9753_08AD_4296_B94B_25054B62AA00__INCLUDED_)
