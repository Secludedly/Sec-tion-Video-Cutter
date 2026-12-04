/* FUN_00600c70 @ 00600c70  depth=0 */
/*   str: Net Work */
/*   str: Net Work */
/*   str: My Computer */
/*   str: My Computer */
/*   str: we got CSIDL_DRIVES */
/*   str: we got CSIDL_NETWORK */
/*   str: absolute path is :  */
/*   str: absolute path is :  */
/*   str: gdz : bizzard */
/*   str: gdz : bizzard */
/*   str: Now Enum My Computer\n */
/*   str: disk!!! */
/*   str: CSIDL_NETWORK is %s\n */
/*   str: CSIDL_DRIVES is %s\n */
/*   str: display name is :  */
/*   str: display name is :  */

undefined4 FUN_00600c70(void)

{
  char cVar1;
  LPITEMIDLIST pIVar2;
  undefined4 in_EAX;
  HRESULT HVar3;
  int iVar4;
  LPCITEMIDLIST pIVar5;
  BOOL BVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *in_EDX;
  undefined4 uVar10;
  ushort *puVar11;
  LPCITEMIDLIST pIVar12;
  char *pcVar13;
  undefined1 *puVar14;
  CHAR *pCVar15;
  ushort *puVar16;
  LPCWSTR pWVar17;
  undefined4 *puVar18;
  int *piVar19;
  int **ppiVar20;
  undefined1 *local_8e4;
  char *local_8e0;
  char *local_8dc;
  char *local_8d8;
  SHFILEINFOA local_8c4;
  int local_764;
  LPCWSTR local_760 [65];
  int local_65c;
  LPCWSTR local_658 [65];
  int local_554;
  LPCWSTR local_550 [64];
  undefined1 uStack_44d;
  int local_44c;
  LPCWSTR local_448 [65];
  CHAR local_344 [260];
  char local_240;
  char local_23f;
  char local_23e;
  CHAR local_13c [260];
  uint local_38;
  LPITEMIDLIST local_34;
  undefined1 local_30 [4];
  IMalloc *local_2c;
  int *local_28;
  ushort *local_24;
  int *local_20 [4];
  
  local_20[0] = (int *)0x0;
  local_24 = (ushort *)0x0;
  local_28 = (int *)0x0;
  local_2c = (IMalloc *)0x0;
  HVar3 = SHGetMalloc(&local_2c);
  if (HVar3 < 0) {
    return 1;
  }
  iVar4 = (**(code **)(*in_EDX + 0x10))();
  if (iVar4 < 0) {
    puts("gdz : bizzard");
    local_8e4 = (undefined1 *)0x0;
    local_8e0 = (char *)0x0;
  }
  else {
    local_34 = (LPITEMIDLIST)0x0;
    HVar3 = SHGetSpecialFolderLocation((HWND)0x0,0x12,&local_34);
    pIVar2 = local_34;
    if (-1 < HVar3) {
      piVar19 = &local_44c;
      pWVar17 = (LPCWSTR)0x0;
      iVar4 = (**(code **)(*in_EDX + 0x2c))();
      if (iVar4 == 0) {
        if (local_44c == 1) {
          lstrcpyA(local_344,(LPCSTR)((int)local_448[0] + (int)((pIVar2->mkid).abID + -2)));
        }
        else if (local_44c == 0) {
          piVar19 = (int *)0xffffffff;
          WideCharToMultiByte(0,0,local_448[0],-1,local_344,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
          pWVar17 = local_448[0];
        }
        else {
          if (local_44c != 2) goto LAB_0060167b;
          lstrcpyA(local_344,(LPCSTR)local_448);
        }
        printf("CSIDL_NETWORK is %s\n",local_344,pWVar17,piVar19);
      }
      else {
LAB_0060167b:
        pcVar13 = "Net Work";
        pCVar15 = local_344;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pCVar15 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pCVar15 = pCVar15 + 1;
        }
      }
    }
    if (local_34 != (LPITEMIDLIST)0x0) {
      (*local_2c->lpVtbl->Free)(local_2c,local_34);
    }
    HVar3 = SHGetSpecialFolderLocation((HWND)0x0,0x11,&local_34);
    pIVar2 = local_34;
    if (-1 < HVar3) {
      piVar19 = &local_554;
      pWVar17 = (LPCWSTR)0x0;
      iVar4 = (**(code **)(*in_EDX + 0x2c))();
      if (iVar4 == 0) {
        if (local_554 == 1) {
          lstrcpyA((LPSTR)&DAT_021bd300,
                   (LPCSTR)((int)local_550[0] + (int)((pIVar2->mkid).abID + -2)));
        }
        else if (local_554 == 0) {
          piVar19 = (int *)0xffffffff;
          WideCharToMultiByte(0,0,local_550[0],-1,(LPSTR)&DAT_021bd300,0x104,(LPCSTR)0x0,(LPBOOL)0x0
                             );
          pWVar17 = local_550[0];
        }
        else {
          if (local_554 != 2) goto LAB_0060169d;
          lstrcpyA((LPSTR)&DAT_021bd300,(LPCSTR)local_550);
        }
        printf("CSIDL_DRIVES is %s\n",&DAT_021bd300,pWVar17,piVar19);
      }
      else {
LAB_0060169d:
        pcVar13 = "My Computer";
        puVar18 = &DAT_021bd300;
        for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar18 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          puVar18 = puVar18 + 1;
        }
      }
    }
    if (local_34 != (LPITEMIDLIST)0x0) {
      (*local_2c->lpVtbl->Free)(local_2c,local_34);
    }
    putchar(10);
    local_8e4 = (undefined1 *)0x0;
    local_8e0 = (char *)0x0;
    while (iVar4 = (**(code **)(*local_20[0] + 0xc))(local_20[0],1,&local_24,local_30), iVar4 == 0)
    {
      local_38 = 0x10000000;
      (**(code **)(*in_EDX + 0x24))();
      puVar11 = local_24;
      if ((local_38 & 0x10000000) != 0) {
        piVar7 = &local_65c;
        puVar18 = (undefined4 *)0x0;
        puVar16 = local_24;
        iVar4 = (**(code **)(*in_EDX + 0x2c))();
        if (iVar4 != 0) goto LAB_00601128;
        if (local_65c == 1) {
          lstrcpyA(local_13c,(LPCSTR)((int)puVar11 + (int)local_658[0]));
        }
        else if (local_65c == 0) {
          WideCharToMultiByte(0,0,local_658[0],-1,local_13c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
        }
        else {
          if (local_65c != 2) goto LAB_00601128;
          lstrcpyA(local_13c,(LPCSTR)local_658);
        }
        local_8dc = local_13c;
        printf("display name is : ");
        printf(local_8dc);
        putchar(10);
        pIVar5 = (LPCITEMIDLIST)FUN_006007cc(in_EAX,0,local_24);
        iVar4 = strcmp((char *)&DAT_021bd300,local_8dc);
        if (iVar4 == 0) {
          puts("we got CSIDL_DRIVES");
          puVar11 = local_24;
          local_8e0 = (*local_2c->lpVtbl->Alloc)(local_2c,*local_24 + 2);
          iVar4 = *puVar11 + 2;
          pcVar13 = local_8e0;
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pcVar13 = (char)*puVar11;
            puVar11 = (ushort *)((int)puVar11 + 1);
            pcVar13 = pcVar13 + 1;
          }
          local_8e4 = (*local_2c->lpVtbl->Alloc)(local_2c,(pIVar5->mkid).cb + 2);
          pIVar12 = pIVar5;
          puVar14 = local_8e4;
          for (iVar4 = (pIVar5->mkid).cb + 2; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar14 = (char)(pIVar12->mkid).cb;
            pIVar12 = (LPCITEMIDLIST)((int)&(pIVar12->mkid).cb + 1);
            puVar14 = puVar14 + 1;
          }
        }
        iVar4 = strcmp(local_344,local_8dc);
        if (iVar4 == 0) {
          puts("we got CSIDL_NETWORK");
        }
        else {
          SHGetFileInfoA((LPCSTR)pIVar5,0,&local_8c4,0x160,0x4009);
          iVar4 = local_8c4.iIcon;
          SHGetFileInfoA((LPCSTR)pIVar5,0,&local_8c4,0x160,0x400b);
          BVar6 = SHGetPathFromIDListA(pIVar5,&local_240);
          if (BVar6 == 0) {
            FUN_00600a44(local_8dc,0,iVar4);
          }
          else {
            printf("absolute path is : ");
            printf(&local_240);
            putchar(10);
            FUN_00600a44(local_8dc,&local_240,iVar4);
          }
        }
        putchar(10);
        if (pIVar5 != (LPCITEMIDLIST)0x0) {
          (*local_2c->lpVtbl->Free)(local_2c,pIVar5);
        }
      }
      if (local_24 != (ushort *)0x0) {
        (*local_2c->lpVtbl->Free)(local_2c,local_24);
      }
      local_24 = (ushort *)0x0;
    }
  }
  puts("Now Enum My Computer\n");
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 8))(local_20[0]);
  }
  local_20[0] = (int *)0x0;
  if (local_8e0 == (char *)0x0) {
LAB_006015a4:
    uVar10 = 1;
  }
  else {
    ppiVar20 = &local_28;
    iVar4 = (**(code **)(*in_EDX + 0x14))();
    piVar19 = local_28;
    if (iVar4 < 0) goto LAB_006015a4;
    iVar4 = (**(code **)(*local_28 + 0x10))(local_28,0,0x20,local_20,ppiVar20);
    if (iVar4 < 0) {
      puts("gdz : bizzard");
      uVar10 = 1;
    }
    else {
      while (iVar4 = (**(code **)(*local_20[0] + 0xc))(local_20[0],1,&local_24,local_30), iVar4 == 0
            ) {
        local_38 = 0x10000000;
        (**(code **)(*piVar19 + 0x24))(piVar19,1,&local_24,&local_38);
        puVar11 = local_24;
        if ((local_38 & 0x10000000) != 0) {
          piVar7 = &local_764;
          puVar18 = (undefined4 *)0x0;
          puVar16 = local_24;
          iVar4 = (**(code **)(*piVar19 + 0x2c))(piVar19,local_24,0,piVar7);
          if (iVar4 != 0) goto LAB_00601128;
          if (local_764 == 1) {
            lstrcpyA(local_13c,(LPCSTR)((int)puVar11 + (int)local_760[0]));
          }
          else if (local_764 == 0) {
            WideCharToMultiByte(0,0,local_760[0],-1,local_13c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
          }
          else {
            if (local_764 != 2) goto LAB_00601128;
            lstrcpyA(local_13c,(LPCSTR)local_760);
          }
          local_8d8 = local_13c;
          printf("display name is : ");
          printf(local_8d8);
          putchar(10);
          pIVar5 = (LPCITEMIDLIST)FUN_006007cc(in_EAX,local_8e4,local_24);
          SHGetFileInfoA((LPCSTR)pIVar5,0,&local_8c4,0x160,0x4009);
          iVar4 = local_8c4.iIcon;
          SHGetFileInfoA((LPCSTR)pIVar5,0,&local_8c4,0x160,0x400b);
          BVar6 = SHGetPathFromIDListA(pIVar5,&local_240);
          if (BVar6 != 0) {
            printf("absolute path is : ");
            printf(&local_240);
            putchar(10);
            iVar8 = -1;
            pcVar13 = &local_240;
            do {
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar1 != '\0');
            if ((iVar8 == -5) &&
               (((((byte)(local_240 + 0xbfU) < 0x1a || ((byte)(local_240 + 0x9fU) < 0x1a)) &&
                 (local_23f == ':')) && (local_23e == '\\')))) {
              puts("disk!!!");
              strcpy((char *)&local_44c,(char *)&DAT_021bd300);
              uVar9 = 0xffffffff;
              piVar7 = &local_44c;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                iVar8 = *piVar7;
                piVar7 = (int *)((int)piVar7 + 1);
              } while ((char)iVar8 != '\0');
              *(undefined2 *)((int)local_550 + ~uVar9 + 0x103) = 0x2f;
              strncat((char *)&local_44c,&local_240,2);
              uVar9 = 0xffffffff;
              piVar7 = &local_44c;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                iVar8 = *piVar7;
                piVar7 = (int *)((int)piVar7 + 1);
              } while ((char)iVar8 != '\0');
              *(undefined2 *)((int)local_550 + ~uVar9 + 0x103) = 0x20;
              strcat((char *)&local_44c,local_8d8);
              strcpy(local_8d8,(char *)&local_44c);
            }
            FUN_00600a44(local_8d8,&local_240,iVar4);
          }
          putchar(10);
          if (pIVar5 != (LPCITEMIDLIST)0x0) {
            (*local_2c->lpVtbl->Free)(local_2c,pIVar5);
          }
        }
        if (local_24 != (ushort *)0x0) {
          (*local_2c->lpVtbl->Free)(local_2c,local_24);
        }
        local_24 = (ushort *)0x0;
      }
      uVar10 = 0;
    }
  }
  uVar9 = 0xffffffff;
  pcVar13 = (char *)&DAT_021bd300;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  piVar7 = (int *)(~uVar9 - 1);
  puVar18 = &DAT_021bd300;
  puVar16 = (ushort *)0x100;
  puVar11 = (ushort *)&local_44c;
  iVar4 = FUN_01a06788(puVar11,0x100,&DAT_021bd300,piVar7);
  if (iVar4 != 0) {
    strcpy((char *)&DAT_021bd300,(char *)puVar11);
    puVar16 = puVar11;
  }
LAB_0060112d:
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 8))(local_20[0],puVar16,puVar18,piVar7);
  }
  if ((local_24 != (ushort *)0x0) && (local_2c != (IMalloc *)0x0)) {
    (*local_2c->lpVtbl->Free)(local_2c,local_24);
  }
  if ((local_8e0 != (char *)0x0) && (local_2c != (IMalloc *)0x0)) {
    (*local_2c->lpVtbl->Free)(local_2c,local_8e0);
  }
  if ((local_8e4 != (undefined1 *)0x0) && (local_2c != (IMalloc *)0x0)) {
    (*local_2c->lpVtbl->Free)(local_2c,local_8e4);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  if (local_2c != (IMalloc *)0x0) {
    (*local_2c->lpVtbl->Release)(local_2c);
  }
  return uVar10;
LAB_00601128:
  uVar10 = 1;
  goto LAB_0060112d;
}


