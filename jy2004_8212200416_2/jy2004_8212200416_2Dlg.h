// jy2004_8212200416_2Dlg.h : header file
//

#if !defined(AFX_JY2004_8212200416_2DLG_H__420884E0_037F_48DE_BC0E_B2C4ACF8CAA3__INCLUDED_)
#define AFX_JY2004_8212200416_2DLG_H__420884E0_037F_48DE_BC0E_B2C4ACF8CAA3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_2Dlg dialog

class CJy2004_8212200416_2Dlg : public CDialog
{
// Construction
public:
	CJy2004_8212200416_2Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CJy2004_8212200416_2Dlg)
	enum { IDD = IDD_JY2004_8212200416_2_DIALOG };
	double	m_a;
	double	m_c;
	double	m_b;
	double	m_x1;
	double	m_x2;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_2Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CJy2004_8212200416_2Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButton2();
	afx_msg void OnButton3();
	afx_msg void OnChangeEdit7();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_2DLG_H__420884E0_037F_48DE_BC0E_B2C4ACF8CAA3__INCLUDED_)
