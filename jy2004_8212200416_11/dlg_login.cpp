// dlg_login.cpp : implementation file
//

#include "stdafx.h"
#include "jy2004_8212200416_11.h"
#include "dlg_login.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// Cdlg_login dialog


Cdlg_login::Cdlg_login(CWnd* pParent /*=NULL*/)
	: CDialog(Cdlg_login::IDD, pParent)
{
	//{{AFX_DATA_INIT(Cdlg_login)
	m_name1 = _T("");
	m_paw = _T("");
	//}}AFX_DATA_INIT
}


void Cdlg_login::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(Cdlg_login)
	DDX_Text(pDX, IDC_EDIT1, m_name1);
	DDX_Text(pDX, IDC_EDIT2, m_paw);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(Cdlg_login, CDialog)
	//{{AFX_MSG_MAP(Cdlg_login)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// Cdlg_login message handlers

void Cdlg_login::OnOK() 
{
	// TODO: Add extra validation here
	this->UpdateData(true);
	if(this->m_name1=="test"&&this->m_paw=="1234")
		CDialog::OnOK();
	else
	{ MessageBox("µÇÂ¼ÓÐÎó");
	ExitProcess(0);  //ÍË³ö
	}
	CDialog::OnOK();
}

void Cdlg_login::OnCancel() 
{
	// TODO: Add extra cleanup here
	ExitProcess(0);  //ÍË³ö
	CDialog::OnCancel();
}
