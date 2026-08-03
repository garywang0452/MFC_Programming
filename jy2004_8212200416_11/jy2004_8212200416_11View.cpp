// jy2004_8212200416_11View.cpp : implementation of the CJy2004_8212200416_11View class
//

#include "stdafx.h"
#include "jy2004_8212200416_11.h"

#include "jy2004_8212200416_11Doc.h"
#include "jy2004_8212200416_11View.h"
#include "dlg_cop.h "
#include "dlg_cal.h "
#include "dlg_dis.h "



#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
#include "math.h"

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_11View

IMPLEMENT_DYNCREATE(CJy2004_8212200416_11View, CView)

BEGIN_MESSAGE_MAP(CJy2004_8212200416_11View, CView)
	//{{AFX_MSG_MAP(CJy2004_8212200416_11View)
	ON_COMMAND(ID_COPY, OnCopy)
	ON_COMMAND(ID_CAL, OnCal)
	ON_COMMAND(ID_DISPLAY, OnDisplay)
	ON_COMMAND(ID_SIN, OnSin)
	ON_COMMAND(ID_PAINT, OnPaint)
	ON_WM_LBUTTONDOWN()
	ON_WM_MOUSEMOVE()
	ON_WM_LBUTTONUP()
	ON_WM_RBUTTONDOWN()
	ON_COMMAND(ID_BUTTERFLY, OnButterfly)
	ON_WM_TIMER()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_11View construction/destruction

CJy2004_8212200416_11View::CJy2004_8212200416_11View()
{
	// TODO: add construction code here
	I=0; 
	b1.LoadBitmap(IDB_BITMAP1); 
	BITMAP BM; 
	b1.GetBitmap(&BM); 
	w=BM.bmWidth; 
	h=BM.bmHeight; 
	b2.LoadBitmap(IDB_BITMAP2);


}

CJy2004_8212200416_11View::~CJy2004_8212200416_11View()
{
}

BOOL CJy2004_8212200416_11View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_11View drawing

void CJy2004_8212200416_11View::OnDraw(CDC* pDC)
{
	CJy2004_8212200416_11Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	switch(pDoc->flag) // 根据文档类的 flag 值画线、画矩形或画圆 
	{ case 1: 
	{CRect rect; 
	GetClientRect(rect); 
	int x0=rect.Width()/2; 
	int y0=rect.Height()/2; 
	pDC->MoveTo(20,y0); 
	pDC->LineTo(rect.Width()-20,y0); 
	pDC->MoveTo(x0,20); 
	pDC->LineTo(x0,rect.Height()-20); 
	double step=3.14159/100; 
	for(int i=-200;i<200;i++ ) 
		pDC->SetPixel(x0+(i/300.0)*rect.Width()/2,y0-sin(step*i)*rect.Height()/4,RGB(255,0,0));
	break;
	}
	case 2: 
		{if (pDoc->f2==1) 
		{ pDC->MoveTo(pDoc->c1); 
		pDC->LineTo(pDoc->c2); 
		pDoc->c1=pDoc->c2; 
		} 
		pDC->Ellipse(pDoc->r);
		break;
		}
	case 3: 
		CDC m; 
		if (I==0) 
		{ m.CreateCompatibleDC(NULL); 
		m.SelectObject(&b1); 
		pDC->BitBlt(100,100,w,h,&m,0,0,SRCCOPY); 
		} 
		else 
		{ m.CreateCompatibleDC(NULL); 
		m.SelectObject(&b2); 
		pDC->BitBlt(100,100,w,h,&m,0,0,SRCCOPY); 
		} 
	}

}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_11View printing

BOOL CJy2004_8212200416_11View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CJy2004_8212200416_11View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CJy2004_8212200416_11View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_11View diagnostics

#ifdef _DEBUG
void CJy2004_8212200416_11View::AssertValid() const
{
	CView::AssertValid();
}

void CJy2004_8212200416_11View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CJy2004_8212200416_11Doc* CJy2004_8212200416_11View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CJy2004_8212200416_11Doc)));
	return (CJy2004_8212200416_11Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CJy2004_8212200416_11View message handlers

void CJy2004_8212200416_11View::OnCopy() 
{
	// TODO: Add your command handler code here
	Cdlg_cop cop;   //定义一个求阶层对话框对象jc
	cop.DoModal();    //让对话框对象以有模式形式显示出来
}

void CJy2004_8212200416_11View::OnCal() 
{
	// TODO: Add your command handler code here
	Cdlg_cal cal;   //定义一个求阶层对话框对象jc
	cal.DoModal();    //让对话框对象以有模式形式显示出来
}

void CJy2004_8212200416_11View::OnDisplay() 
{
	// TODO: Add your command handler code here
	Cdlg_dis dis;   //定义一个求阶层对话框对象jc
	dis.DoModal();    //让对话框对象以有模式形式显示出来
}

void CJy2004_8212200416_11View::OnSin() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_11Doc* pDoc = GetDocument(); 
	pDoc->flag=1; 
	Invalidate(TRUE);
}

void CJy2004_8212200416_11View::OnPaint() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_11Doc* pDoc = GetDocument(); 
	pDoc->flag=2; 
	Invalidate(TRUE);
}

void CJy2004_8212200416_11View::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_11Doc* pDoc = GetDocument();
	switch(pDoc->flag) // 根据文档类的 flag 值画线、画矩形或画圆 
	{ case 1: 
	break;
	case 2:
		{CJy2004_8212200416_11Doc *p=GetDocument(); 
		p->c1=point; 
		p->f1=1; 
		//Invalidate(FALSE); 
		break; 
		}
	case 3: 
		SetTimer(1,200,NULL); 
	}
	CView::OnLButtonDown(nFlags, point);
}

void CJy2004_8212200416_11View::OnMouseMove(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_11Doc* pDoc = GetDocument();
	switch(pDoc->flag) // 根据文档类的 flag 值画线、画矩形或画圆 
	{ case 1: 
	break;
	case 2:
		{CJy2004_8212200416_11Doc *p=GetDocument(); 
		if (p->f1==1) 
		{ p->f2=1; 
		p->c2=point; 
		Invalidate(FALSE); 
		} 
		break; 
		}
	case 3: 
		break; 
	}
	CView::OnMouseMove(nFlags, point);
}

void CJy2004_8212200416_11View::OnLButtonUp(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_11Doc* pDoc = GetDocument();
	switch(pDoc->flag) // 根据文档类的 flag 值画线、画矩形或画圆 
	{ case 1: 
	break;
	case 2:
		{CJy2004_8212200416_11Doc *p=GetDocument(); 
		p->f1=0; 
		p->f2=0; 
		break; 
		}
	case 3: 
		break; 
	}
	CView::OnLButtonUp(nFlags, point);
}

void CJy2004_8212200416_11View::OnRButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CJy2004_8212200416_11Doc* pDoc = GetDocument();
	switch(pDoc->flag) // 根据文档类的 flag 值画线、画矩形或画圆 
	{ case 1: 
	break;
	case 2:
		{CJy2004_8212200416_11Doc *p=GetDocument(); 
		int radius; 
		radius=30; 
		p->r=CRect(point.x-radius,point.y-radius,point.x+radius,point.y+radius); 
		Invalidate(FALSE); 
		break; 
		}
	case 3: 
		KillTimer(1); // 撤消定时器 
	}
	CView::OnRButtonDown(nFlags, point);
}

void CJy2004_8212200416_11View::OnButterfly() 
{
	// TODO: Add your command handler code here
	CJy2004_8212200416_11Doc* pDoc = GetDocument(); 
	pDoc->flag=3; 
	Invalidate(TRUE);
}

void CJy2004_8212200416_11View::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	I=(I+1)%2; //I 为 0 显示第一幅图像， I 为 1 显示第二幅图像 
	Invalidate(FALSE); // 调用 OnDraw() 函数
	CView::OnTimer(nIDEvent);
}
