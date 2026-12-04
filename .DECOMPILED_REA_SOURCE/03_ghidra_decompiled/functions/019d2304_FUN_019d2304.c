/* FUN_019d2304 @ 019d2304  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_019d2304(int *param_1,int param_2,char *param_3)

{
  char cVar1;
  BYTE BVar2;
  BYTE BVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  BOOL BVar8;
  HANDLE pvVar9;
  BITMAPINFO *lpbmi;
  HBITMAP pHVar10;
  int *piVar11;
  int *piVar12;
  wchar_t *_Str;
  size_t sVar13;
  char *pcVar14;
  int iVar15;
  DWORD DVar16;
  HENHMETAFILE hemf;
  int iVar17;
  HDC pHVar18;
  DWORD DVar19;
  HDC hdc;
  int iVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  undefined4 extraout_EDX;
  RECT *pRVar24;
  bool bVar25;
  undefined4 uVar26;
  int local_c4;
  int local_bc;
  int local_b8;
  RGBQUAD *local_b4;
  DWORD local_b0;
  DWORD local_ac;
  tagENHMETAHEADER local_98;
  RECT local_2c;
  
  if (param_2 == 0) {
LAB_019d237d:
    pcVar21 = (char *)(&DAT_01be69ac)[param_2];
    if (pcVar21 != (char *)0x0) {
      pcVar14 = (char *)FUN_01980b1c((&DAT_01be69bc)[param_2] + 1);
      cVar1 = *pcVar21;
      pcVar22 = pcVar14;
      while (cVar1 != '\0') {
        pcVar21 = pcVar21 + 1;
        if ((cVar1 != '\r') || (*pcVar21 != '\n')) {
          *pcVar22 = cVar1;
          pcVar22 = pcVar22 + 1;
        }
        cVar1 = *pcVar21;
      }
      *pcVar22 = '\0';
      DAT_01bd51d0 = (int)pcVar22 - (int)pcVar14;
      PTR_DAT_01bd5174 = s_text_plain_01ce00ef;
      PTR_DAT_01bd51a4 = pcVar14;
      (**(code **)(*param_1 + 0xc))(param_1,0x11);
      if (pcVar14 != (char *)0x0) {
        FUN_01980b9c(pcVar14);
      }
    }
    PTR_DAT_01bd51a4 = (undefined *)0x0;
    return;
  }
  bVar25 = (&DAT_01be6950)[param_2] == '\0';
  if (!bVar25) {
    iVar20 = 0xb;
    pcVar21 = param_3;
    pcVar22 = "text/plain";
    do {
      if (iVar20 == 0) break;
      iVar20 = iVar20 + -1;
      bVar25 = *pcVar21 == *pcVar22;
      pcVar21 = pcVar21 + 1;
      pcVar22 = pcVar22 + 1;
    } while (bVar25);
    if (bVar25) goto LAB_019d237d;
  }
  BVar8 = OpenClipboard((HWND)0x0);
  if (BVar8 == 0) {
    return;
  }
  iVar20 = 0xb;
  bVar25 = false;
  pcVar21 = param_3;
  pcVar22 = "text/plain";
  do {
    if (iVar20 == 0) break;
    iVar20 = iVar20 + -1;
    bVar25 = *pcVar21 == *pcVar22;
    pcVar21 = pcVar21 + 1;
    pcVar22 = pcVar22 + 1;
  } while (bVar25);
  if (bVar25) {
    pvVar9 = GetClipboardData(0xd);
    if (pvVar9 != (HANDLE)0x0) {
      _Str = GlobalLock(pvVar9);
      sVar13 = wcslen(_Str);
      pcVar14 = (char *)FUN_01980b1c(sVar13 * 4 + 1);
      iVar20 = FUN_01a069e4(pcVar14,sVar13 * 4,_Str,sVar13);
      pcVar14[iVar20] = '\0';
      GlobalUnlock(pvVar9);
      pcVar21 = pcVar14;
      pcVar22 = pcVar14;
      while( true ) {
        pcVar23 = pcVar22;
        cVar1 = *pcVar23;
        if (cVar1 == '\0') break;
        if ((cVar1 != '\r') || (pcVar22 = pcVar23 + 1, pcVar23[1] != '\n')) {
          *pcVar21 = cVar1;
          pcVar21 = pcVar21 + 1;
          pcVar22 = pcVar23 + 1;
        }
      }
      *pcVar21 = '\0';
      DAT_01bd51d0 = (int)pcVar21 - (int)pcVar14;
      PTR_DAT_01bd5174 = s_text_plain_01ce00ef;
      PTR_DAT_01bd51a4 = pcVar14;
      (**(code **)(*param_1 + 0xc))(param_1,0x11);
      if (pcVar14 != (char *)0x0) {
        FUN_01980b9c(pcVar14);
      }
      PTR_DAT_01bd51a4 = (undefined *)0x0;
    }
  }
  else {
    iVar20 = 6;
    bVar25 = false;
    pcVar21 = "image";
    do {
      if (iVar20 == 0) break;
      iVar20 = iVar20 + -1;
      bVar25 = *param_3 == *pcVar21;
      param_3 = param_3 + 1;
      pcVar21 = pcVar21 + 1;
    } while (bVar25);
    if (bVar25) {
      pvVar9 = GetClipboardData(8);
      if (pvVar9 == (HANDLE)0x0) {
        hemf = GetClipboardData(0xe);
        if (hemf == (HENHMETAFILE)0x0) goto LAB_019d2362;
        GetEnhMetaFileHeader(hemf,0x6c,&local_98);
        pHVar18 = GetDC((HWND)0x0);
        iVar20 = GetDeviceCaps(pHVar18,4);
        iVar15 = GetDeviceCaps(pHVar18,8);
        iVar17 = GetDeviceCaps(pHVar18,0x76);
        ReleaseDC((HWND)0x0,pHVar18);
        fVar6 = (float)iVar17 / (float)iVar15;
        fVar5 = ((float)iVar20 * 100.0) / (float)iVar15;
        local_ac = (DWORD)ROUND((fVar6 * (float)((local_98.rclFrame.right + 1) -
                                                local_98.rclFrame.left)) / fVar5);
        local_b0 = (DWORD)ROUND((fVar6 * (float)((local_98.rclFrame.bottom + 1) -
                                                local_98.rclFrame.top)) / fVar5);
        pRVar24 = &local_2c;
        for (iVar20 = 4; iVar20 != 0; iVar20 = iVar20 + -1) {
          pRVar24->left = 0;
          pRVar24 = (RECT *)&pRVar24->top;
        }
        hdc = DAT_01be6948;
        local_2c.right = local_ac;
        local_2c.bottom = local_b0;
        if (DAT_01be6948 == (HDC)0x0) {
          hdc = (HDC)FUN_0199de98(0,pHVar18);
        }
        pHVar10 = CreateCompatibleBitmap(hdc,local_ac,local_b0);
        uVar7 = DAT_01be69d0;
        pHVar18 = DAT_01be6948;
        piVar12 = DAT_01bd512c;
        if (DAT_01bd512c == (int *)0x0) {
          piVar12 = (int *)FUN_019c7760();
        }
        piVar11 = (int *)FUN_019c6ad4();
        (**(code **)(*piVar11 + 0xc))(piVar11);
        DAT_01be6948 = (HDC)FUN_0199edb8(pHVar10);
        iVar20 = SaveDC(DAT_01be6948);
        DAT_01be69d0 = pHVar10;
        (**(code **)(*DAT_01be694c + 0xb4))(DAT_01be694c);
        (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,0xff);
        (**(code **)(*DAT_01be694c + 0x10))(DAT_01be694c,0,0,local_ac,local_b0);
        PlayEnhMetaFile(DAT_01be6948,hemf,&local_2c);
        local_c4 = FUN_01997144(0,0,0,local_ac,local_b0,0);
        (**(code **)(*DAT_01be694c + 0xb8))(DAT_01be694c);
        RestoreDC(DAT_01be6948,iVar20);
        uVar26 = extraout_EDX;
        DeleteDC(DAT_01be6948);
        (**(code **)(*piVar12 + 0xc))(piVar12,uVar26);
        DAT_01be6948 = pHVar18;
        DAT_01be69d0 = (HBITMAP)uVar7;
        DeleteObject(pHVar10);
        local_b4 = (RGBQUAD *)0x3;
      }
      else {
        lpbmi = GlobalLock(pvVar9);
        local_ac = (lpbmi->bmiHeader).biWidth;
        local_b0 = (lpbmi->bmiHeader).biHeight;
        uVar4 = (lpbmi->bmiHeader).biBitCount;
        if ((((uVar4 == 0x18) || (uVar4 == 0x20)) && ((lpbmi->bmiHeader).biCompression == 0)) &&
           ((lpbmi->bmiHeader).biClrUsed == 0)) {
          local_b4 = (RGBQUAD *)(uint)(uVar4 >> 3);
          if (local_b4 == (RGBQUAD *)0x3) {
            DVar19 = (int)((local_ac + 1) * 3) / 4;
          }
          else {
            DVar19 = local_ac;
          }
          local_c4 = FUN_01980b1c(local_b0 * local_ac * (int)local_b4);
          local_b8 = local_b0 - 1;
          if (-1 < local_b8) {
            local_bc = DVar19 * 4 * local_b8;
            iVar20 = local_c4;
            do {
              if (0 < (int)local_ac) {
                if (local_b4 == (RGBQUAD *)0x4) {
                  DVar16 = 0;
                  do {
                    BVar2 = (&lpbmi->bmiColors[DVar16].rgbBlue)[local_bc];
                    BVar3 = (&lpbmi->bmiColors[DVar16].rgbGreen)[local_bc];
                    *(BYTE *)(iVar20 + DVar16 * 4) = (&lpbmi->bmiColors[DVar16].rgbRed)[local_bc];
                    *(BYTE *)(iVar20 + 1 + DVar16 * 4) = BVar3;
                    *(BYTE *)(iVar20 + 2 + DVar16 * 4) = BVar2;
                    *(BYTE *)(iVar20 + 3 + DVar16 * 4) =
                         (&lpbmi->bmiColors[DVar16].rgbReserved)[local_bc];
                    DVar16 = DVar16 + 1;
                  } while (DVar16 != local_ac);
                  iVar20 = iVar20 + local_ac * 4;
                }
                else {
                  iVar15 = 0;
                  do {
                    BVar2 = (&lpbmi->bmiColors[0].rgbBlue)[iVar15 + local_bc];
                    BVar3 = (&lpbmi->bmiColors[0].rgbGreen)[iVar15 + local_bc];
                    *(BYTE *)(iVar20 + iVar15) = (&lpbmi->bmiColors[0].rgbRed)[iVar15 + local_bc];
                    *(BYTE *)(iVar20 + 1 + iVar15) = BVar3;
                    *(BYTE *)(iVar20 + 2 + iVar15) = BVar2;
                    iVar15 = iVar15 + 3;
                  } while (iVar15 != local_ac * 3);
                  iVar20 = iVar20 + local_ac * 3;
                }
              }
              local_b8 = local_b8 + -1;
              local_bc = local_bc + DVar19 * -4;
            } while (local_b8 != -1);
          }
        }
        else {
          if ((lpbmi->bmiHeader).biCompression == 3) {
            local_b4 = (RGBQUAD *)&lpbmi[1].bmiHeader.biHeight;
          }
          else {
            DVar19 = (lpbmi->bmiHeader).biClrUsed;
            if (DVar19 == 0) {
              local_b4 = (RGBQUAD *)&lpbmi[0x18].bmiHeader.biHeight;
            }
            else {
              local_b4 = lpbmi->bmiColors + DVar19;
            }
          }
          pHVar18 = DAT_01be6948;
          if (DAT_01be6948 == (HDC)0x0) {
            pHVar18 = (HDC)FUN_0199de98(0);
          }
          pHVar10 = CreateCompatibleBitmap(pHVar18,local_ac,local_b0);
          uVar7 = DAT_01be69d0;
          pHVar18 = DAT_01be6948;
          piVar12 = DAT_01bd512c;
          if (DAT_01bd512c == (int *)0x0) {
            piVar12 = (int *)FUN_019c7760();
          }
          piVar11 = (int *)FUN_019c6ad4();
          (**(code **)(*piVar11 + 0xc))(piVar11);
          DAT_01be6948 = (HDC)FUN_0199edb8(pHVar10);
          iVar20 = SaveDC(DAT_01be6948);
          DAT_01be69d0 = pHVar10;
          (**(code **)(*DAT_01be694c + 0xb4))(DAT_01be694c);
          SetDIBitsToDevice(DAT_01be6948,0,0,local_ac,local_b0,0,0,0,local_b0,local_b4,lpbmi,0);
          local_c4 = FUN_01997144(0,0,0,local_ac,local_b0,0);
          (**(code **)(*DAT_01be694c + 0xb8))(DAT_01be694c);
          RestoreDC(DAT_01be6948,iVar20);
          DeleteDC(DAT_01be6948);
          (**(code **)(*piVar12 + 0xc))(piVar12);
          DAT_01be6948 = pHVar18;
          DAT_01be69d0 = (HBITMAP)uVar7;
          DeleteObject(pHVar10);
          local_b4 = (RGBQUAD *)0x3;
        }
        GlobalUnlock(pvVar9);
      }
      if (local_c4 != 0) {
        piVar12 = (int *)FUN_01980688(0x2c);
        FUN_019baa54(piVar12,local_c4,local_ac,local_b0,local_b4,0);
        piVar12[8] = 1;
        PTR_DAT_01bd5174 = s_image_01ce00fa;
        _DAT_01bd5170 = piVar12;
        iVar20 = (**(code **)(*param_1 + 0xc))(param_1,0x11);
        PTR_DAT_01bd5174 = &DAT_01ce0108;
        if (iVar20 == 0) {
          _DAT_01bd5170 = (int *)0x0;
          (**(code **)(*piVar12 + 4))(piVar12);
        }
      }
    }
  }
LAB_019d2362:
  CloseClipboard();
  return;
}


