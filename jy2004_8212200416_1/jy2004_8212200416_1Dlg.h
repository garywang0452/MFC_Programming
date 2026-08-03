// jy2004_8212200416_1Dlg.h : header file
//

#if !defined(AFX_JY2004_8212200416_1DLG_H__0D405BF9_8F0C_42FB_BC5E_C454F89535DE__INCLUDED_)
#define AFX_JY2004_8212200416_1DLG_H__0D405BF9_8F0C_42FB_BC5E_C454F89535DE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_1Dlg dialog

class CJy2004_8212200416_1Dlg : public CDialog
{
// Construction
public:
	CJy2004_8212200416_1Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CJy2004_8212200416_1Dlg)
	enum { IDD = IDD_JY2004_8212200416_1_DIALOG };
	CEdit	m_e2;
	CEdit	m_e1;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_1Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CJy2004_8212200416_1Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButton2();
	afx_msg void OnButton3();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_1DLG_H__0D405BF9_8F0C_42FB_BC5E_C454F89535DE__INCLUDED_)
