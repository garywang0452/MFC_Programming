// dlg_cop.cpp : implementation file
//

#include "stdafx.h"
#include "jy2004_8212200416_11.h"
#include "dlg_cop.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// Cdlg_cop dialog


Cdlg_cop::Cdlg_cop(CWnd* pParent /*=NULL*/)
	: CDialog(Cdlg_cop::IDD, pParent)
{
	//{{AFX_DATA_INIT(Cdlg_cop)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void Cdlg_cop::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(Cdlg_cop)
	DDX_Control(pDX, IDC_EDIT2, m_e2);
	DDX_Control(pDX, IDC_EDIT1, m_e1);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(Cdlg_cop, CDialog)
	//{{AFX_MSG_MAP(Cdlg_cop)
	ON_BN_CLICKED(IDC_BUTTON1, OnButton1)
	ON_BN_CLICKED(IDC_BUTTON2, OnButton2)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// Cdlg_cop message handlers

void Cdlg_cop::OnButton1() 
{
	// TODO: Add your control notification handler code here
	m_e1.SetSel(0,-1); // 选定编辑框 m_e1 中的所有内容
	m_e1.Copy();  //把编辑框 m_e1 中选定的内容复制到剪贴板 
	m_e2.SetSel(0,-1); // 选定编辑框 m_e2 中的所有内容
	m_e2.Paste(); // 将剪贴板中内容粘贴到编辑框 m_e2 中，替换所有选定的内容
}

void Cdlg_cop::OnButton2() 
{
	// TODO: Add your control notification handler code here
	CDialog::OnOK(); // 退出对话框程序
}
