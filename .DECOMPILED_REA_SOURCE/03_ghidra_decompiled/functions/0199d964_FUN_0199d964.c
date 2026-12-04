/* FUN_0199d964 @ 0199d964  depth=2 */

undefined4 FUN_0199d964(double param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  double local_34c;
  undefined4 local_338 [65];
  undefined1 local_234 [260];
  undefined1 local_130 [260];
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24;
  code *local_20 [4];
  
  local_34c = param_1;
  if (DAT_01bd2438 == DAT_01bd2450) {
    while (DAT_01bd2438 != (undefined4 *)0x0) {
      puVar6 = DAT_01bd2438 + 1;
      pcVar1 = (code *)*DAT_01bd2438;
      DAT_01bd2438 = (undefined4 *)DAT_01bd2438[2];
      (*pcVar1)(*puVar6);
    }
    DAT_01bd2438 = DAT_01bd2450;
  }
  if ((DAT_01bd5194 != (code *)0x0) && (DAT_01bd5388 == '\0')) {
    DAT_01bd5388 = '\x01';
    (*DAT_01bd5194)();
    DAT_01bd5388 = '\0';
  }
  if (DAT_01bd3a6c == 0) goto LAB_0199d9b1;
  local_2c = 0;
  local_28 = 0;
  puVar6 = &DAT_01bd3b40;
  puVar9 = local_338;
  for (iVar5 = 0xc3; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  if (DAT_01bd2460 == (HMODULE)0x0) {
    DAT_01bd2460 = LoadLibraryA("WS2_32.DLL");
    if (DAT_01bd2460 == (HMODULE)0x0) {
      (*(code *)PTR_FUN_01bd519c)
                ("FLTK Lib Error: %s file not found! Please check your winsock dll accessibility.\n"
                 ,"WS2_32.DLL");
    }
    DAT_01bd3954 = GetProcAddress(DAT_01bd2460,"select");
    DAT_01bd3970 = GetProcAddress(DAT_01bd2460,"__WSAFDIsSet");
    if (DAT_01bd2460 != (HMODULE)0x0) goto LAB_0199dc5e;
  }
  else {
LAB_0199dc5e:
    iVar5 = (*DAT_01bd3954)(DAT_01bd3acc + 1,local_338,local_234,local_130,&local_2c);
    if (iVar5 != 0) {
      if (DAT_01bd3a6c < 1) {
        local_34c = 0.0;
      }
      else {
        iVar7 = 0;
        iVar5 = 0;
        do {
          uVar2 = *(undefined4 *)(DAT_01bd39c4 + iVar7);
          iVar4 = (*DAT_01bd3970)(uVar2,local_338);
          uVar8 = (ushort)(iVar4 != 0);
          iVar4 = (*DAT_01bd3970)(uVar2,local_234);
          if (iVar4 != 0) {
            uVar8 = uVar8 | 4;
          }
          iVar4 = (*DAT_01bd3970)(uVar2,local_130);
          if (iVar4 != 0) {
            uVar8 = uVar8 | 8;
          }
          iVar4 = DAT_01bd39c4 + iVar7;
          if ((*(ushort *)(iVar4 + 4) & uVar8) != 0) {
            (**(code **)(iVar4 + 8))(uVar2,*(undefined4 *)(iVar4 + 0xc));
          }
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + 0x10;
        } while (iVar5 < DAT_01bd3a6c);
        local_34c = 0.0;
      }
      goto LAB_0199d9b1;
    }
  }
  if (0.001 < param_1) {
    local_34c = 0.001;
  }
LAB_0199d9b1:
  if (DAT_01bd5194 == (code *)0x0) {
    if (DAT_01bd51b4 != 0) {
      local_34c = 0.0;
    }
  }
  else {
    local_34c = 0.0;
  }
  if (((DAT_01bd51ec == 0) || (*(int *)(DAT_01bd51ec + 8) == 0)) &&
     ((byte)(local_34c < 1e+20 | (byte)((ushort)((ushort)NAN(local_34c) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_34c == 1e+20) << 0xe) >> 8)) == 0x40)) {
    (*(code *)PTR_FUN_01be69c8)();
    local_34c = 0.0;
  }
  else {
    (*(code *)PTR_FUN_01be69c8)();
    if (10000.0 < (float)local_34c) {
      local_34c = 10000.0;
    }
  }
  MsgWaitForMultipleObjects(0,(HANDLE *)0x0,0,(int)ROUND(local_34c * 1000.0 + 0.5),0xff);
  (*(code *)PTR_FUN_01be696c)();
LAB_0199da74:
  do {
    BVar3 = PeekMessageW((LPMSG)&DAT_01be6980,(HWND)0x0,0,0,1);
    puVar6 = DAT_01bd308c;
    if (BVar3 < 1) {
      if (DAT_01bd5164 != DAT_01bd516c) {
        while (iVar5 = FUN_019d0e8c(local_20,&local_24), iVar5 == 0) {
          (*local_20[0])(local_24);
        }
      }
      if (DAT_01bd51b4 != 0) {
        DAT_01bd51b4 = 0;
        for (iVar5 = DAT_01bd51ec; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x10)) {
          while (*(int *)(iVar5 + 0x14) == 0) {
            iVar7 = *(int *)(iVar5 + 8);
            iVar4 = FUN_01a048d0(iVar7);
            if (iVar4 == 0) goto LAB_0199db8e;
            if (*(char *)(iVar7 + 0x4d) != '\0') {
              (**(code **)(**(int **)(iVar5 + 8) + 0x28))(*(int **)(iVar5 + 8));
              *(undefined1 *)(iVar7 + 0x4d) = 0;
            }
            if (*(HGDIOBJ *)(iVar5 + 0xc) == (HGDIOBJ)0x0) goto LAB_0199db8e;
            DeleteObject(*(HGDIOBJ *)(iVar5 + 0xc));
            *(undefined4 *)(iVar5 + 0xc) = 0;
            iVar5 = *(int *)(iVar5 + 0x10);
            if (iVar5 == 0) goto LAB_0199dbd3;
          }
          DAT_01bd51b4 = 1;
LAB_0199db8e:
        }
      }
LAB_0199dbd3:
      GdiFlush();
      return 1;
    }
    for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[2]) {
      iVar5 = (*(code *)*puVar6)(&DAT_01be6980,puVar6[1]);
      if (iVar5 != 0) goto LAB_0199da74;
    }
    if (DAT_01be6984 == 0x12) {
      raise(0xf);
    }
    if (DAT_01be6984 == DAT_01be69cc) {
      DAT_01bd3960 = DAT_01be6988;
      while (iVar5 = FUN_019d0e8c(&local_24,local_20), iVar5 == 0) {
        (*local_24)(local_20[0]);
      }
    }
    TranslateMessage((MSG *)&DAT_01be6980);
    DispatchMessageW((MSG *)&DAT_01be6980);
  } while( true );
}


