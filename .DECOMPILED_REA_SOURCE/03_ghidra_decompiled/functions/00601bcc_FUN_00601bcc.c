/* FUN_00601bcc @ 00601bcc  depth=0 */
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

undefined4 FUN_00601bcc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  LPITEMIDLIST pIVar2;
  int *piVar3;
  HRESULT HVar4;
  int iVar5;
  LPCITEMIDLIST pIVar6;
  BOOL BVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ushort *puVar11;
  LPCITEMIDLIST pIVar12;
  char *pcVar13;
  undefined1 *puVar14;
  CHAR *pCVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined1 *local_8e4;
  undefined1 *local_8e0;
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
  HVar4 = SHGetMalloc(&local_2c);
  if (HVar4 < 0) {
    return 1;
  }
  iVar5 = (**(code **)(*param_2 + 0x10))(param_2,0,0x20,local_20);
  if (iVar5 < 0) {
    puts("gdz : bizzard");
    local_8e4 = (undefined1 *)0x0;
    local_8e0 = (undefined1 *)0x0;
  }
  else {
    local_34 = (LPITEMIDLIST)0x0;
    HVar4 = SHGetSpecialFolderLocation((HWND)0x0,0x12,&local_34);
    pIVar2 = local_34;
    if (-1 < HVar4) {
      iVar5 = (**(code **)(*param_2 + 0x2c))(param_2,local_34,0,&local_44c);
      if (iVar5 == 0) {
        if (local_44c == 1) {
          lstrcpyA(local_344,(LPCSTR)((int)local_448[0] + (int)((pIVar2->mkid).abID + -2)));
        }
        else if (local_44c == 0) {
          WideCharToMultiByte(0,0,local_448[0],-1,local_344,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
        }
        else {
          if (local_44c != 2) goto LAB_006025c7;
          lstrcpyA(local_344,(LPCSTR)local_448);
        }
        printf("CSIDL_NETWORK is %s\n",local_344);
      }
      else {
LAB_006025c7:
        pcVar13 = "Net Work";
        pCVar15 = local_344;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pCVar15 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pCVar15 = pCVar15 + 1;
        }
      }
    }
    if (local_34 != (LPITEMIDLIST)0x0) {
      (*local_2c->lpVtbl->Free)(local_2c,local_34);
    }
    HVar4 = SHGetSpecialFolderLocation((HWND)0x0,0x11,&local_34);
    pIVar2 = local_34;
    if (-1 < HVar4) {
      iVar5 = (**(code **)(*param_2 + 0x2c))(param_2,local_34,0,&local_554);
      if (iVar5 == 0) {
        if (local_554 == 1) {
          lstrcpyA((LPSTR)&DAT_021bd300,
                   (LPCSTR)((int)local_550[0] + (int)((pIVar2->mkid).abID + -2)));
        }
        else if (local_554 == 0) {
          WideCharToMultiByte(0,0,local_550[0],-1,(LPSTR)&DAT_021bd300,0x104,(LPCSTR)0x0,(LPBOOL)0x0
                             );
        }
        else {
          if (local_554 != 2) goto LAB_006025e9;
          lstrcpyA((LPSTR)&DAT_021bd300,(LPCSTR)local_550);
        }
        printf("CSIDL_DRIVES is %s\n",&DAT_021bd300);
      }
      else {
LAB_006025e9:
        pcVar13 = "My Computer";
        puVar16 = &DAT_021bd300;
        for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar16 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          puVar16 = puVar16 + 1;
        }
      }
    }
    if (local_34 != (LPITEMIDLIST)0x0) {
      (*local_2c->lpVtbl->Free)(local_2c,local_34);
    }
    putchar(10);
    local_8e4 = (undefined1 *)0x0;
    local_8e0 = (undefined1 *)0x0;
    while (iVar5 = (**(code **)(*local_20[0] + 0xc))(local_20[0],1,&local_24,local_30), iVar5 == 0)
    {
      local_38 = 0x10000000;
      (**(code **)(*param_2 + 0x24))(param_2,1,&local_24,&local_38);
      puVar11 = local_24;
      if ((local_38 & 0x10000000) != 0) {
        iVar5 = (**(code **)(*param_2 + 0x2c))(param_2,local_24,0,&local_65c);
        if (iVar5 != 0) goto LAB_00602078;
        if (local_65c == 1) {
          lstrcpyA(local_13c,(LPCSTR)((int)puVar11 + (int)local_658[0]));
        }
        else if (local_65c == 0) {
          WideCharToMultiByte(0,0,local_658[0],-1,local_13c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
        }
        else {
          if (local_65c != 2) goto LAB_00602078;
          lstrcpyA(local_13c,(LPCSTR)local_658);
        }
        local_8dc = local_13c;
        printf("display name is : ");
        printf(local_8dc);
        putchar(10);
        pIVar6 = (LPCITEMIDLIST)FUN_006007cc(param_1,param_3,local_24);
        iVar5 = strcmp((char *)&DAT_021bd300,local_8dc);
        if (iVar5 == 0) {
          puts("we got CSIDL_DRIVES");
          puVar11 = local_24;
          local_8e0 = (*local_2c->lpVtbl->Alloc)(local_2c,*local_24 + 2);
          iVar5 = *puVar11 + 2;
          puVar14 = local_8e0;
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar14 = (char)*puVar11;
            puVar11 = (ushort *)((int)puVar11 + 1);
            puVar14 = puVar14 + 1;
          }
          local_8e4 = (*local_2c->lpVtbl->Alloc)(local_2c,(pIVar6->mkid).cb + 2);
          pIVar12 = pIVar6;
          puVar14 = local_8e4;
          for (iVar5 = (pIVar6->mkid).cb + 2; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar14 = (char)(pIVar12->mkid).cb;
            pIVar12 = (LPCITEMIDLIST)((int)&(pIVar12->mkid).cb + 1);
            puVar14 = puVar14 + 1;
          }
        }
        iVar5 = strcmp(local_344,local_8dc);
        if (iVar5 == 0) {
          puts("we got CSIDL_NETWORK");
        }
        else {
          SHGetFileInfoA((LPCSTR)pIVar6,0,&local_8c4,0x160,0x4009);
          iVar5 = local_8c4.iIcon;
          SHGetFileInfoA((LPCSTR)pIVar6,0,&local_8c4,0x160,0x400b);
          BVar7 = SHGetPathFromIDListA(pIVar6,&local_240);
          if (BVar7 == 0) {
            FUN_00600a44(local_8dc,0,iVar5);
          }
          else {
            printf("absolute path is : ");
            printf(&local_240);
            putchar(10);
            FUN_00600a44(local_8dc,&local_240,iVar5);
          }
        }
        putchar(10);
        if (pIVar6 != (LPCITEMIDLIST)0x0) {
          (*local_2c->lpVtbl->Free)(local_2c,pIVar6);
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
  if ((local_8e0 == (undefined1 *)0x0) ||
     (iVar5 = (**(code **)(*param_2 + 0x14))(param_2,local_8e0,0,&DAT_0213a08c,&local_28),
     piVar3 = local_28, iVar5 < 0)) {
    uVar10 = 1;
  }
  else {
    iVar5 = (**(code **)(*local_28 + 0x10))(local_28,0,0x20,local_20);
    if (iVar5 < 0) {
      puts("gdz : bizzard");
      uVar10 = 1;
    }
    else {
      while (iVar5 = (**(code **)(*local_20[0] + 0xc))(local_20[0],1,&local_24,local_30), iVar5 == 0
            ) {
        local_38 = 0x10000000;
        (**(code **)(*piVar3 + 0x24))(piVar3,1,&local_24,&local_38);
        puVar11 = local_24;
        if ((local_38 & 0x10000000) != 0) {
          iVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3,local_24,0,&local_764);
          if (iVar5 != 0) goto LAB_00602078;
          if (local_764 == 1) {
            lstrcpyA(local_13c,(LPCSTR)((int)puVar11 + (int)local_760[0]));
          }
          else if (local_764 == 0) {
            WideCharToMultiByte(0,0,local_760[0],-1,local_13c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
          }
          else {
            if (local_764 != 2) goto LAB_00602078;
            lstrcpyA(local_13c,(LPCSTR)local_760);
          }
          local_8d8 = local_13c;
          printf("display name is : ");
          printf(local_8d8);
          putchar(10);
          pIVar6 = (LPCITEMIDLIST)FUN_006007cc(param_1,local_8e4,local_24);
          SHGetFileInfoA((LPCSTR)pIVar6,0,&local_8c4,0x160,0x4009);
          iVar5 = local_8c4.iIcon;
          SHGetFileInfoA((LPCSTR)pIVar6,0,&local_8c4,0x160,0x400b);
          BVar7 = SHGetPathFromIDListA(pIVar6,&local_240);
          if (BVar7 != 0) {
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
              piVar17 = &local_44c;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                iVar8 = *piVar17;
                piVar17 = (int *)((int)piVar17 + 1);
              } while ((char)iVar8 != '\0');
              *(undefined2 *)((int)local_550 + ~uVar9 + 0x103) = 0x2f;
              strncat((char *)&local_44c,&local_240,2);
              uVar9 = 0xffffffff;
              piVar17 = &local_44c;
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                iVar8 = *piVar17;
                piVar17 = (int *)((int)piVar17 + 1);
              } while ((char)iVar8 != '\0');
              *(undefined2 *)((int)local_550 + ~uVar9 + 0x103) = 0x20;
              strcat((char *)&local_44c,local_8d8);
              strcpy(local_8d8,(char *)&local_44c);
            }
            FUN_00600a44(local_8d8,&local_240,iVar5);
          }
          putchar(10);
          if (pIVar6 != (LPCITEMIDLIST)0x0) {
            (*local_2c->lpVtbl->Free)(local_2c,pIVar6);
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
  iVar5 = FUN_01a06788(&local_44c,0x100,&DAT_021bd300,~uVar9 - 1);
  if (iVar5 != 0) {
    strcpy((char *)&DAT_021bd300,(char *)&local_44c);
  }
LAB_0060207d:
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 8))(local_20[0]);
  }
  if ((local_24 != (ushort *)0x0) && (local_2c != (IMalloc *)0x0)) {
    (*local_2c->lpVtbl->Free)(local_2c,local_24);
  }
  if ((local_8e0 != (undefined1 *)0x0) && (local_2c != (IMalloc *)0x0)) {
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
LAB_00602078:
  uVar10 = 1;
  goto LAB_0060207d;
}


