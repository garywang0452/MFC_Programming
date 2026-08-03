// jy2004_8212200416_4Dlg.h : header file
//

#if !defined(AFX_JY2004_8212200416_4DLG_H__545FD812_1E46_44D4_8470_F33A36920A32__INCLUDED_)
#define AFX_JY2004_8212200416_4DLG_H__545FD812_1E46_44D4_8470_F33A36920A32__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_4Dlg dialog

class CJy2004_8212200416_4Dlg : public CDialog
{
// Construction
public:
	CJy2004_8212200416_4Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CJy2004_8212200416_4Dlg)
	enum { IDD = IDD_JY2004_8212200416_4_DIALOG };
	BOOL	m_k1;
	BOOL	m_k2;
	CString	m_e1;
	CString	m_e2;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_4Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CJy2004_8212200416_4Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnCheck1();
	afx_msg void OnCheck2();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_4DLG_H__545FD812_1E46_44D4_8470_F33A36920A32__INCLUDED_)
