// jy2004_8212200416_5Dlg.h : header file
//

#if !defined(AFX_JY2004_8212200416_5DLG_H__1BE11F34_304D_449E_95FF_539A9C184C1B__INCLUDED_)
#define AFX_JY2004_8212200416_5DLG_H__1BE11F34_304D_449E_95FF_539A9C184C1B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_5Dlg dialog

class CJy2004_8212200416_5Dlg : public CDialog
{
// Construction
public:
	CJy2004_8212200416_5Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CJy2004_8212200416_5Dlg)
	enum { IDD = IDD_JY2004_8212200416_5_DIALOG };
	CListBox	m_l;
	CScrollBar	m_sc;
	CString	m_e1;
	int		m_e2;
	CString	m_conb;
	BOOL	m_c1;
	BOOL	m_c2;
	BOOL	m_c3;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CJy2004_8212200416_5Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CJy2004_8212200416_5Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	afx_msg void OnButton1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_JY2004_8212200416_5DLG_H__1BE11F34_304D_449E_95FF_539A9C184C1B__INCLUDED_)
