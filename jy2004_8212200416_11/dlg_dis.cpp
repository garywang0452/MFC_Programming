// dlg_dis.cpp : implementation file
//

#include "stdafx.h"
#include "jy2004_8212200416_11.h"
#include "dlg_dis.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// Cdlg_dis dialog


Cdlg_dis::Cdlg_dis(CWnd* pParent /*=NULL*/)
	: CDialog(Cdlg_dis::IDD, pParent)
{
	//{{AFX_DATA_INIT(Cdlg_dis)
	m_k1 = FALSE;
	m_k2 = FALSE;
	m_e1 = _T("");
	m_e2 = _T("");
	//}}AFX_DATA_INIT
}


void Cdlg_dis::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(Cdlg_dis)
	DDX_Check(pDX, IDC_CHECK1, m_k1);
	DDX_Check(pDX, IDC_CHECK2, m_k2);
	DDX_Text(pDX, IDC_EDIT1, m_e1);
	DDX_Text(pDX, IDC_EDIT2, m_e2);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(Cdlg_dis, CDialog)
	//{{AFX_MSG_MAP(Cdlg_dis)
	ON_BN_CLICKED(IDC_CHECK1, OnCheck1)
	ON_BN_CLICKED(IDC_CHECK2, OnCheck2)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// Cdlg_dis message handlers

void Cdlg_dis::OnCheck1() 
{
	// TODO: Add your control notification handler code here
	UpdateData(TRUE); 
	if(m_k1==TRUE) 
	{ CTime time=CTime::GetCurrentTime(); 
	m_e1=time.Format("%Y.%m.%d"); // 构造" YYYY.MM.DD "形式的日期字符串 
	} 
	else 
		m_e1=""; 
	UpdateData(FALSE);
}

void Cdlg_dis::OnCheck2() 
{
	// TODO: Add your control notification handler code here
	UpdateData(TRUE); 
	if(m_k2==TRUE) 
	{ CTime time=CTime::GetCurrentTime(); 
	m_e2=time.Format("%I:%M:%S"); // 构造" HH:MM:SS "形式的时间字符串 
	} 
	else 
		m_e2=""; 
	UpdateData(FALSE);
}
