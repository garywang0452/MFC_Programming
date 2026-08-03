// dlg_cal.cpp : implementation file
//

#include "stdafx.h"
#include "jy2004_8212200416_11.h"
#include "dlg_cal.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
#include "math.h"

/////////////////////////////////////////////////////////////////////////////
// Cdlg_cal dialog


Cdlg_cal::Cdlg_cal(CWnd* pParent /*=NULL*/)
	: CDialog(Cdlg_cal::IDD, pParent)
{
	//{{AFX_DATA_INIT(Cdlg_cal)
	m_a = 0.0;
	m_b = 0.0;
	m_c = 0.0;
	m_x1 = 0.0;
	m_x2 = 0.0;
	//}}AFX_DATA_INIT
}


void Cdlg_cal::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(Cdlg_cal)
	DDX_Text(pDX, IDC_EDIT1, m_a);
	DDX_Text(pDX, IDC_EDIT2, m_b);
	DDX_Text(pDX, IDC_EDIT3, m_c);
	DDX_Text(pDX, IDC_EDIT4, m_x1);
	DDX_Text(pDX, IDC_EDIT5, m_x2);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(Cdlg_cal, CDialog)
	//{{AFX_MSG_MAP(Cdlg_cal)
	ON_BN_CLICKED(IDC_BUTTON1, OnButton1)
	ON_BN_CLICKED(IDC_BUTTON2, OnButton2)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// Cdlg_cal message handlers

void Cdlg_cal::OnButton1() 
{
	// TODO: Add your control notification handler code here
	UpdateData(TRUE); 
	double a=m_a; 
		  double b=m_b; 
		  double c=m_c; 
		  m_x1=(-b+sqrt(b*b-4*a*c))/(2*a); 
		  m_x2=(-b-sqrt(b*b-4*a*c))/(2*a);
		  UpdateData(FALSE);
}

void Cdlg_cal::OnButton2() 
{
	// TODO: Add your control notification handler code here
	CDialog::OnOK();//OnOK();
}
