/* FUN_00540160 @ 00540160  depth=0 */
/*   str: Windows native */
/*   str: Windows native */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00540160(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  float fVar2;
  double dVar3;
  char cVar4;
  double dVar5;
  float fVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  HMODULE hModule;
  FARPROC pFVar12;
  FARPROC pFVar13;
  void *pvVar14;
  FILE *pFVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  size_t sVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  undefined4 *puVar27;
  int *piVar28;
  int *piVar29;
  int *piVar30;
  char *pcVar31;
  bool bVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  float10 fVar37;
  int local_105c;
  float local_1054;
  undefined8 local_104c;
  char acStackY_102a [26];
  undefined4 local_1010 [1018];
  size_t local_28;
  char *local_24;
  undefined4 uStackY_14;
  
  uStackY_14 = 0x540170;
  FUN_01989430();
  uStackY_14 = 0x540178;
  FUN_005a3914();
  uStackY_14 = 0x54017d;
  uVar9 = FUN_005a3888();
  uStackY_14 = 0x540185;
  srand(uVar9);
  uStackY_14 = 0x54018a;
  FUN_0053cba4();
  uStackY_14 = 0x54018f;
  DAT_02183c7c = FUN_0052f008();
  uStackY_14 = 0x5401a4;
  FUN_0052f444();
  uStackY_14 = 0x5401b9;
  FUN_0052f444();
  uStackY_14 = 0x5401be;
  FUN_005452e4();
  if ((param_1 < 2) || (pcVar18 = (char *)param_2[1], pcVar18 == (char *)0x0)) {
LAB_0054418e:
    pcVar18 = (char *)*param_2;
    if (pcVar18 != (char *)0x0) {
      uStackY_14 = 0x5441a8;
      pcVar19 = strrchr(pcVar18,0x2f);
      if (pcVar19 == (char *)0x0) {
        uStackY_14 = 0x5441f2;
        pcVar19 = strrchr(pcVar18,0x5c);
        if (pcVar19 == (char *)0x0) {
          pcVar19 = pcVar18;
        }
      }
      uStackY_14 = 0x5441bc;
      pcVar18 = strstr(pcVar19,"gmplayer");
      if (pcVar18 != (char *)0x0) {
        DAT_02183bb0 = 1;
      }
    }
  }
  else {
    uStackY_14 = 0x5401e3;
    iVar10 = strcmp(pcVar18,"-gui");
    if (iVar10 != 0) {
      uStackY_14 = 0x5401f9;
      iVar11 = strcmp(pcVar18,"-nogui");
      if (iVar11 != 0) goto LAB_0054418e;
    }
    DAT_02183bb0 = (uint)(iVar10 == 0);
  }
  uStackY_14 = 0x540225;
  DAT_01a9ab4c = FUN_00544904();
  bVar32 = true;
  if (DAT_01a9ab4c != 0) {
    uStackY_14 = 0x54023b;
    DAT_01a9ab4c = FUN_005467ec();
    bVar32 = false;
    if (DAT_01a9ab4c != 0) {
      uStackY_14 = 0x540258;
      DAT_01a9ab50 = FUN_00545fd4();
      if (DAT_01a9ab50 != 0) {
        uStackY_14 = 0x540279;
        iVar10 = FUN_00546204();
        if (iVar10 != 1) {
          uStackY_14 = 0x540289;
          FUN_00546060();
          DAT_01a9ab50 = 0;
        }
        uStackY_14 = 0x5402a8;
        DAT_02183bd8 = (char *)FUN_005467a0();
        bVar32 = false;
      }
    }
  }
  uStackY_14 = 0x5402bb;
  FUN_0053ccd4();
  uStackY_14 = 0x5402c7;
  hModule = GetModuleHandleA("Kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    uStackY_14 = 0x5402de;
    pFVar12 = GetProcAddress(hModule,"SetProcessDEPPolicy");
    uStackY_14 = 0x5402f6;
    pFVar13 = GetProcAddress(hModule,"SetDllDirectoryA");
    if (pFVar12 != (FARPROC)0x0) {
      uStackY_14 = 0x54030d;
      (*pFVar12)();
    }
    if (pFVar13 != (FARPROC)0x0) {
      uStackY_14 = 0x54031b;
      (*pFVar13)();
    }
  }
  uStackY_14 = 0x540328;
  SetErrorMode(0x8003);
  uStackY_14 = 0x540335;
  timeBeginPeriod(1);
  uStackY_14 = 0x54033b;
  FUN_005a36dc();
  if (PTR_s_codecs_01a9ae88 != (undefined *)0x0) {
    uStackY_14 = 0x54034c;
    FUN_0054538c();
  }
  if (DAT_02183bb0 != 0) {
    uStackY_14 = 0x544216;
    FUN_0053cca8();
    DAT_02183bb0 = 0;
  }
  if (DAT_02183bf4 != (undefined4 *)0x0) {
    uStackY_14 = 0x540374;
    iVar10 = strcmp((char *)*DAT_02183bf4,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x5441d8;
      FUN_00515ef8();
      bVar32 = true;
    }
  }
  if (DAT_02183bf8 != (undefined4 *)0x0) {
    uStackY_14 = 0x540397;
    iVar10 = strcmp((char *)*DAT_02183bf8,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x54422a;
      FUN_0058e83c();
      bVar32 = true;
    }
  }
  if (DAT_02182c60 == 0) {
LAB_005403b4:
    uStackY_14 = 0x5403c0;
    pvVar14 = (void *)FUN_00545150();
    uStackY_14 = 0x5403ca;
    iVar10 = FUN_00526744();
    if (iVar10 == 0) {
      uStackY_14 = 0x544240;
      iVar10 = FUN_00526744();
      if (iVar10 == 0) {
        uStackY_14 = 0x544254;
        iVar10 = FUN_00526744();
        if (iVar10 == 0) {
          uStackY_14 = 0x54426c;
          FUN_0053f154();
        }
        uStackY_14 = 0x544288;
        FUN_0053cca8();
      }
    }
    uStackY_14 = 0x5403da;
    free(pvVar14);
  }
  else {
    uStackY_14 = 0x5403b0;
    iVar10 = FUN_00526744();
    if (iVar10 == 0) goto LAB_005403b4;
  }
  if (DAT_02183bc0 != (undefined4 *)0x0) {
    uStackY_14 = 0x5403f5;
    iVar10 = strcmp((char *)*DAT_02183bc0,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x5442a9;
      FUN_0053cca8();
      uStackY_14 = 0x5442c5;
      FUN_0053cca8();
      uStackY_14 = 0x5442d1;
      FUN_00527d20();
      uStackY_14 = 0x5442ed;
      FUN_0053cca8();
      bVar32 = true;
    }
  }
  if (DAT_02183bc4 != (undefined4 *)0x0) {
    uStackY_14 = 0x540418;
    iVar10 = strcmp((char *)*DAT_02183bc4,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x544313;
      FUN_0053cca8();
      uStackY_14 = 0x54432f;
      FUN_0053cca8();
      uStackY_14 = 0x54433b;
      FUN_00527d20();
      uStackY_14 = 0x544357;
      FUN_0053cca8();
      bVar32 = true;
    }
  }
  if (DAT_02183bcc != (undefined4 *)0x0) {
    uStackY_14 = 0x54043b;
    iVar10 = strcmp((char *)*DAT_02183bcc,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x544366;
      FUN_00410a40();
      uStackY_14 = 0x544382;
      FUN_0053cca8();
      bVar32 = true;
    }
  }
  if (DAT_02183bc8 != (undefined4 *)0x0) {
    uStackY_14 = 0x54045e;
    iVar10 = strcmp((char *)*DAT_02183bc8,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x54414d;
      FUN_0040cbb4();
      uStackY_14 = 0x544169;
      FUN_0053cca8();
      bVar32 = true;
    }
  }
  if (DAT_01a91368 != (undefined4 *)0x0) {
    uStackY_14 = 0x540481;
    iVar10 = strcmp((char *)*DAT_01a91368,"help");
    if (iVar10 == 0) {
      uStackY_14 = 0x544178;
      FUN_00574434();
      uStackY_14 = 0x544184;
      putchar(10);
      bVar32 = true;
    }
  }
  if (DAT_0214e650 == (char *)0x0) {
LAB_005404a6:
    if (DAT_0214e654 != (char *)0x0) {
      uStackY_14 = 0x5404bf;
      iVar10 = strcmp(DAT_0214e654,"help");
      if (iVar10 == 0) goto LAB_005404e0;
    }
    if (DAT_0214e658 != (char *)0x0) {
      uStackY_14 = 0x5404dc;
      iVar10 = strcmp(DAT_0214e658,"help");
      if (iVar10 == 0) goto LAB_005404e0;
    }
  }
  else {
    uStackY_14 = 0x5404a2;
    iVar10 = strcmp(DAT_0214e650,"help");
    if (iVar10 != 0) goto LAB_005404a6;
LAB_005404e0:
    uStackY_14 = 0x5404e5;
    FUN_004da76c();
    uStackY_14 = 0x540501;
    FUN_0053cca8();
    bVar32 = true;
  }
  if (DAT_02183c78 == 0) {
    if (!bVar32) goto LAB_0054051b;
  }
  else {
    uStackY_14 = 0x544137;
    FUN_0052b854();
  }
  uStackY_14 = 0x544143;
  FUN_0053f378();
LAB_0054051b:
  if ((DAT_02183b84 != 0) && (DAT_02183bb0 != 0)) {
    uStackY_14 = 0x540549;
    FUN_0053cca8();
    uStackY_14 = 0x54055d;
    FUN_0053f154();
  }
  if (((DAT_02183bd8 == (char *)0x0) && (DAT_02183b84 == 0)) && (DAT_02183bb0 == 0)) {
    uStackY_14 = 0x544119;
    FUN_0053cca8();
    uStackY_14 = 0x54412d;
    FUN_0053f154();
  }
  uStackY_14 = 0x540586;
  FUN_0053cca8();
  uStackY_14 = 0x54059a;
  iVar10 = FUN_0053cc70();
  if (iVar10 != 0) {
    uStackY_14 = 0x544092;
    FUN_0053cca8();
    for (iVar10 = 1; iVar10 < param_1; iVar10 = iVar10 + 1) {
      uStackY_14 = 0x5440bc;
      FUN_0053cca8();
    }
    uStackY_14 = 0x5440de;
    FUN_0053cca8();
  }
  if (DAT_02183bfc == 0) {
    uStackY_14 = 0x54401b;
    pvVar14 = (void *)FUN_00545150();
    uStackY_14 = 0x54402d;
    DAT_02182198 = FUN_0050bdfc();
    uStackY_14 = 0x54403a;
    free(pvVar14);
    if (DAT_02182198 == 0) {
      uStackY_14 = 0x54406c;
      DAT_02182198 = FUN_0050bdfc();
    }
  }
  else {
    uStackY_14 = 0x5405d1;
    DAT_02182198 = FUN_0050bdfc();
    if (DAT_02182198 == 0) {
      uStackY_14 = 0x543fd6;
      FUN_0053cab0();
      uStackY_14 = 0x543ff6;
      FUN_0053cca8();
    }
  }
  if (DAT_02183c00 == 0) {
    DAT_0218219c = DAT_02182198;
  }
  else {
    uStackY_14 = 0x54060d;
    DAT_0218219c = FUN_0050bdfc();
  }
  uStackY_14 = 0x540617;
  FUN_00515b34();
  uStackY_14 = 0x54064a;
  FUN_0053cca8();
LAB_00540668:
  DAT_01a9abb8 = 0;
  DAT_01a9abc8 = -1;
  _DAT_01a9abcc = -1;
  DAT_01a9abd0 = -1;
  if (DAT_02183bd8 != (char *)0x0) {
    uStackY_14 = 0x54069e;
    FUN_0053d5c8();
    uStackY_14 = 0x5406a8;
    FUN_0053dd18();
  }
  if (DAT_02183bf4 != (undefined4 *)0x0) {
    uStackY_14 = 0x5406c2;
    FUN_0053d6a0();
  }
  if (DAT_02183bf8 != (undefined4 *)0x0) {
    uStackY_14 = 0x5406dc;
    FUN_0053d6a0();
  }
  if ((DAT_02183b90 == 0) && (DAT_02183b80 == 0)) {
    if ((_DAT_02183c80 & 8) == 0) {
      uStackY_14 = 0x5434e3;
      FUN_005a3480();
    }
    else {
      uStackY_14 = 0x540719;
      FUN_0053cca8();
    }
    _DAT_02183c80 = _DAT_02183c80 | 8;
    uStackY_14 = 0x54073c;
    FUN_0053cca8();
  }
  while (DAT_02183b84 != 0) {
    if (DAT_021821f4 == 0) {
      if (DAT_01a9ab94 == 0) {
        if (DAT_02183bd8 == (char *)0x0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        goto LAB_00540793;
      }
      if (DAT_02183bd8 == (char *)0x0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      break;
    }
    if (DAT_01a9ab94 == 0) {
      if (DAT_02183bd8 == (char *)0x0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      goto LAB_00540793;
    }
    if (DAT_02183bd8 != (char *)0x0) break;
    uStackY_14 = 0x543c9f;
    (**(code **)(DAT_01a9ab94 + 0xc))();
  }
  if ((DAT_01a9ab94 != 0) && (DAT_021821f4 != 0)) {
    uStackY_14 = 0x54078e;
    (**(code **)(DAT_01a9ab94 + 0xc))();
  }
LAB_00540793:
  if (DAT_02183bd8 != (char *)0x0) {
    uStackY_14 = 0x54079f;
    FUN_0053cab0();
    uStackY_14 = 0x5407bf;
    FUN_0053cca8();
    pcVar18 = DAT_02183bd8;
    if ((DAT_02807128 != 0) && (DAT_02806f8c == (char *)0x0)) {
      uStackY_14 = 0x543af7;
      pcVar19 = strrchr(DAT_02183bd8,0x2f);
      if (pcVar19 != (char *)0x0) {
        pcVar18 = pcVar19 + 1;
      }
      uStackY_14 = 0x543b06;
      DAT_02806f8c = _strdup(pcVar18);
    }
  }
  if (DAT_02807000 != 0) {
    if (DAT_02183c1c != (float *)0x0) {
      uStackY_14 = 0x5407f1;
      FUN_0052daf0();
    }
    uStackY_14 = 0x5407f6;
    DAT_02183c1c = (float *)FUN_0052db18();
    DAT_02183c20 = DAT_02183c1c;
  }
  if (DAT_02807004 != (char *)0x0) {
    if (DAT_02183c30 != (FILE *)0x0) {
      uStackY_14 = 0x54081b;
      fclose(DAT_02183c30);
    }
    uStackY_14 = 0x540830;
    DAT_02183c30 = fopen(DAT_02807004,"w");
    if (DAT_02183c30 == (FILE *)0x0) {
      uStackY_14 = 0x543a8a;
      FUN_0053cab0();
      uStackY_14 = 0x543aaa;
      FUN_0053cca8();
    }
  }
  _DAT_02183c18 = "vobsub";
  if (DAT_02183c10 == 0) {
    if ((DAT_01a97178 == 0) || (DAT_02183bd8 == (char *)0x0)) {
      iVar10 = DAT_021821d4;
      goto LAB_00542ad3;
    }
    uStackY_14 = 0x542a56;
    pcVar18 = _strdup(DAT_02183bd8);
    uStackY_14 = 0x542a68;
    pcVar19 = strrchr(pcVar18,0x2e);
    uStackY_14 = 0x542a7a;
    pcVar20 = strrchr(pcVar18,0x2f);
    if (pcVar20 == (char *)0x0) {
      uStackY_14 = 0x543d9b;
      pcVar20 = strrchr(pcVar18,0x5c);
    }
    if ((pcVar19 != (char *)0x0) && ((pcVar20 == (char *)0x0 || (pcVar20 < pcVar19)))) {
      *pcVar19 = '\0';
    }
    uStackY_14 = 0x542ab2;
    DAT_021821d4 = FUN_00554890();
    if (DAT_021821d4 == 0) {
      uStackY_14 = 0x543ed3;
      pcVar19 = (char *)FUN_00545150();
      if (pcVar19 != (char *)0x0) {
        uStackY_14 = 0x543eed;
        pcVar20 = strrchr(pcVar18,0x2f);
        if (pcVar20 == (char *)0x0) {
          uStackY_14 = 0x543fba;
          pcVar20 = strrchr(pcVar18,0x5c);
          pcVar21 = pcVar18;
          if (pcVar20 != (char *)0x0) goto LAB_00543ef5;
        }
        else {
LAB_00543ef5:
          pcVar21 = pcVar20 + 1;
        }
        uVar9 = 0xffffffff;
        pcVar20 = pcVar19;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar4 = *pcVar20;
          pcVar20 = pcVar20 + 1;
        } while (cVar4 != '\0');
        uVar24 = 0xffffffff;
        pcVar20 = pcVar21;
        do {
          if (uVar24 == 0) break;
          uVar24 = uVar24 - 1;
          cVar4 = *pcVar20;
          pcVar20 = pcVar20 + 1;
        } while (cVar4 != '\0');
        uStackY_14 = 0x543f2e;
        pcVar19 = realloc(pcVar19,(~uVar9 - 1) + ~uVar24);
        uStackY_14 = 0x543f42;
        strcat(pcVar19,pcVar21);
        uStackY_14 = 0x543f63;
        DAT_021821d4 = FUN_00554890();
        uStackY_14 = 0x543f70;
        free(pcVar19);
      }
    }
    iVar10 = DAT_021821d4;
    uStackY_14 = 0x542acd;
    free(pcVar18);
LAB_00542ad3:
    if (iVar10 != 0) goto LAB_00540883;
  }
  else {
    uStackY_14 = 0x540876;
    DAT_021821d4 = FUN_00554890();
    if (DAT_021821d4 == 0) {
      uStackY_14 = 0x543b1d;
      FUN_0053cab0();
      uStackY_14 = 0x543b3d;
      FUN_0053cca8();
      iVar10 = DAT_021821d4;
      goto LAB_00542ad3;
    }
LAB_00540883:
    _DAT_02183c80 = _DAT_02183c80 | 0x100;
    uStackY_14 = 0x54089f;
    FUN_00556470();
    uStackY_14 = 0x5408c3;
    FUN_0052b7bc();
    iVar10 = DAT_01a9abb8;
    _DAT_01a9abcc = DAT_01a9abb8;
    uStackY_14 = 0x5408dc;
    iVar11 = FUN_0055637c();
    DAT_01a9abb8 = iVar11 + iVar10;
  }
  DAT_01a9ab60 = 0;
  DAT_01a9ab64 = 0;
  if (DAT_01a9ab70 != (int *)0x0) {
    DAT_01a9ab70 = (int *)0x0;
  }
  if (DAT_01a9ab74 != (int *)0x0) {
    DAT_01a9ab74 = (int *)0x0;
  }
  DAT_01a9ab68 = (undefined4 *)0x0;
  DAT_01a9ab6c = 0;
  _DAT_02183c18 = "open_stream";
  uStackY_14 = 0x54095c;
  iVar11 = FUN_0055a24c();
  iVar10 = DAT_02183c3c;
  DAT_01a9ab60 = iVar11;
  if (iVar11 == 0) {
LAB_00540f19:
    DAT_01a9ab54 = 1;
  }
  else {
    _DAT_02183c80 = _DAT_02183c80 | 0x40;
    if (DAT_01a9add4 == 0x20000) {
      _DAT_02183c18 = "handle_playlist";
      uStackY_14 = 0x543575;
      FUN_0053cab0();
      uStackY_14 = 0x543595;
      FUN_0053cca8();
      uStackY_14 = 0x5435aa;
      FUN_005491ec();
      uStackY_14 = 0x5435af;
      DAT_01a9ab54 = FUN_0053d744();
    }
    else {
      puVar1 = (uint *)(iVar11 + 0x38);
      bVar32 = CARRY4(*puVar1,DAT_02183c38);
      *puVar1 = *puVar1 + DAT_02183c38;
      *(int *)(iVar11 + 0x3c) = *(int *)(iVar11 + 0x3c) + iVar10 + (uint)bVar32;
      if (DAT_02183be0 == 5) {
        _DAT_02183c18 = "dumpstream";
        uStackY_14 = 0x54362c;
        FUN_0055afa4();
        uVar9 = *(uint *)(DAT_01a9ab60 + 0x38);
        iVar10 = *(int *)(DAT_01a9ab60 + 0x3c);
        uVar7 = *(undefined8 *)(DAT_01a9ab60 + 0x30);
        if ((*(int *)(DAT_01a9ab60 + 0x34) < iVar10) ||
           ((*(int *)(DAT_01a9ab60 + 0x34) <= iVar10 && (*(uint *)(DAT_01a9ab60 + 0x30) <= uVar9))))
        {
LAB_0054365c:
          uStackY_14 = 0x54366c;
          FUN_00559924();
        }
        else {
          local_104c._0_4_ = (uint)uVar7;
          uVar24 = *(uint *)(DAT_01a9ab60 + 0x28) - (uint)local_104c;
          local_104c._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
          if ((int)((-(uint)(*(uint *)(DAT_01a9ab60 + 0x28) < (uint)local_104c) - local_104c._4_4_)
                    + iVar10 + (uint)CARRY4(uVar24,uVar9)) < 0) goto LAB_0054365c;
          *(uint *)(DAT_01a9ab60 + 0x24) = uVar24 + uVar9;
        }
        uStackY_14 = 0x543681;
        pFVar15 = fopen(PTR_s_stream_dump_01a9ab3c,"wb");
        if (pFVar15 == (FILE *)0x0) {
          uStackY_14 = 0x543e48;
          FUN_0053cca8();
          uStackY_14 = 0x543e5c;
          FUN_0053f154();
        }
        if (1 < DAT_01a9aee8) {
          local_28 = DAT_01a9aee8 - 1;
          uStackY_14 = 0x5436b9;
          FUN_0055aff8();
        }
        do {
          do {
            iVar10 = DAT_01a9ab60;
            if ((*(int *)(DAT_01a9ab60 + 0x48) != 0) || (DAT_0280712c != 0)) goto LAB_00543846;
            pcVar18 = acStackY_102a + 2;
            uVar9 = *(uint *)(DAT_01a9ab60 + 0x24);
            iVar16 = 0x1000;
            iVar11 = DAT_01a9ab60 + 0x60;
            do {
              iVar17 = *(uint *)(iVar10 + 0x28) - uVar9;
              if (iVar17 == 0) {
                uStackY_14 = 0x543741;
                iVar17 = FUN_00559884();
                if (iVar17 == 0) {
                  sVar22 = 0x1000 - iVar16;
                  if ((int)sVar22 < 1) goto LAB_00543801;
                  goto LAB_005437a1;
                }
                uVar9 = *(uint *)(iVar10 + 0x24);
                iVar17 = *(uint *)(iVar10 + 0x28) - uVar9;
                if (*(uint *)(iVar10 + 0x28) < uVar9) goto LAB_0054375d;
              }
              else if (*(uint *)(iVar10 + 0x28) < uVar9) {
LAB_0054375d:
                uStackY_14 = 0x543785;
                FUN_0053cca8();
                uVar9 = *(uint *)(iVar10 + 0x24);
              }
              if (iVar16 < iVar17) {
                iVar17 = iVar16;
              }
              pcVar19 = (char *)(uVar9 + iVar11);
              for (iVar25 = iVar17; iVar25 != 0; iVar25 = iVar25 + -1) {
                *pcVar18 = *pcVar19;
                pcVar19 = pcVar19 + 1;
                pcVar18 = pcVar18 + 1;
              }
              uVar9 = *(int *)(iVar10 + 0x24) + iVar17;
              *(uint *)(iVar10 + 0x24) = uVar9;
              iVar16 = iVar16 - iVar17;
            } while (0 < iVar16);
            sVar22 = 0x1000;
LAB_005437a1:
            uStackY_14 = 0x5437c5;
            sVar22 = fwrite(acStackY_102a + 2,sVar22,1,pFVar15);
            if (sVar22 != 1) {
              uStackY_14 = 0x5437ed;
              FUN_0053cca8();
              uStackY_14 = 0x543801;
              FUN_0053f154();
            }
LAB_00543801:
          } while (DAT_0218440c < 1);
          local_28 = 0xffffffff;
          uStackY_14 = 0x543831;
          iVar10 = FUN_0055aff8();
        } while ((iVar10 != 1) || ((int)local_28 < DAT_0218440c));
LAB_00543846:
        uStackY_14 = 0x543854;
        iVar10 = fclose(pFVar15);
        if (iVar10 != 0) {
          uStackY_14 = 0x543c22;
          FUN_0053cca8();
          uStackY_14 = 0x543c36;
          FUN_0053f154();
        }
        uStackY_14 = 0x543878;
        FUN_0053cca8();
        uStackY_14 = 0x54388c;
        FUN_0053f154();
      }
      if (0 < DAT_01a97168) {
        _DAT_02183c18 = "enable_cache";
        uStackY_14 = 0x540a24;
        iVar10 = FUN_00559584();
        if (iVar10 == 0) goto LAB_00540f19;
      }
      _DAT_02183c18 = "demux_open";
      uStackY_14 = 0x540a70;
      DAT_01a9ab64 = FUN_004da90c();
      if (DAT_01a9ab64 != 0) {
        if (*(int *)(DAT_01a9ab64 + 0x60) == 0x20000) {
          _DAT_02183c18 = "handle_demux_playlist";
          iVar10 = 0;
LAB_00542f3d:
          do {
            iVar11 = iVar10;
            uStackY_14 = 0x542f4f;
            iVar10 = FUN_004da4ac();
            if (iVar10 < 1) goto LAB_00540d25;
            uStackY_14 = 0x542f62;
            FUN_0053cab0();
            uStackY_14 = 0x542f82;
            FUN_0053cca8();
            pcVar18 = local_24;
            uStackY_14 = 0x542f95;
            pcVar19 = strrchr(local_24,0x5c);
            if (pcVar19 == (char *)0x0) {
              uStackY_14 = 0x5431c9;
              pcVar19 = strrchr(pcVar18,0x2f);
              if (pcVar19 != (char *)0x0) goto LAB_00542f9d;
              pcVar19 = pcVar18;
            }
            else {
LAB_00542f9d:
              pcVar19 = pcVar19 + 1;
            }
            uVar9 = 0xffffffff;
            pcVar20 = pcVar19;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar4 = *pcVar20;
              pcVar20 = pcVar20 + 1;
            } while (cVar4 != '\0');
            bVar32 = ~uVar9 - 1 == 10;
            iVar10 = iVar11;
            if (~uVar9 - 1 < 0xb) break;
            iVar16 = 2;
            pcVar20 = pcVar19;
            pcVar21 = "qt";
            do {
              if (iVar16 == 0) break;
              iVar16 = iVar16 + -1;
              bVar32 = *pcVar20 == *pcVar21;
              pcVar20 = pcVar20 + 1;
              pcVar21 = pcVar21 + 1;
            } while (bVar32);
            if (!bVar32) break;
            iVar16 = 6;
            pcVar19 = pcVar19 + 3;
            pcVar20 = "gateQT";
            do {
              if (iVar16 == 0) break;
              iVar16 = iVar16 + -1;
              bVar32 = *pcVar19 == *pcVar20;
              pcVar19 = pcVar19 + 1;
              pcVar20 = pcVar20 + 1;
            } while (bVar32);
          } while (bVar32);
          uStackY_14 = 0x542fe9;
          iVar16 = strcmp(pcVar18,DAT_02183bd8);
          if (iVar16 == 0) goto LAB_00542f3d;
          uStackY_14 = 0x542ff6;
          iVar10 = FUN_00545814();
          pcVar19 = local_24;
          pcVar18 = DAT_02183bd8;
          if (DAT_02183bd8 == (char *)0x0) {
LAB_0054317c:
            uStackY_14 = 0x54318e;
            FUN_00545b60();
            goto LAB_0054318e;
          }
          uStackY_14 = 0x54301d;
          pcVar20 = strrchr(local_24,0x5c);
          if (pcVar20 == (char *)0x0) {
            uStackY_14 = 0x543abf;
            pcVar20 = strrchr(pcVar19,0x2f);
            if (pcVar20 != (char *)0x0) goto LAB_00543025;
          }
          else {
LAB_00543025:
            uStackY_14 = 0x543032;
            iVar16 = strcmp(pcVar20 + 1,pcVar19);
            if (iVar16 != 0) goto LAB_0054317c;
          }
          uVar9 = 0xffffffff;
          pcVar20 = pcVar18;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar4 = *pcVar20;
            pcVar20 = pcVar20 + 1;
          } while (cVar4 != '\0');
          uStackY_14 = 0x54305e;
          pcVar20 = strrchr(pcVar18,0x5c);
          if (pcVar20 == (char *)0x0) {
            uStackY_14 = 0x543c4b;
            pcVar20 = strrchr(pcVar18,0x2f);
            pcVar21 = pcVar18;
            if (pcVar20 != (char *)0x0) goto LAB_00543066;
          }
          else {
LAB_00543066:
            pcVar21 = pcVar20 + 1;
          }
          iVar16 = -1;
          do {
            if (iVar16 == 0) break;
            iVar16 = iVar16 + -1;
            cVar4 = *pcVar21;
            pcVar21 = pcVar21 + 1;
          } while (cVar4 != '\0');
          uVar24 = 0xffffffff;
          pcVar20 = pcVar19;
          do {
            if (uVar24 == 0) break;
            uVar24 = uVar24 - 1;
            cVar4 = *pcVar20;
            pcVar20 = pcVar20 + 1;
          } while (cVar4 != '\0');
          uStackY_14 = 0x543094;
          pcVar20 = malloc(iVar16 + ~uVar9 + 1 + ~uVar24);
          if (pcVar20 == (char *)0x0) goto LAB_0054318e;
          uVar9 = 0xffffffff;
          pcVar21 = pcVar18;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar4 = *pcVar21;
            pcVar21 = pcVar21 + 1;
          } while (cVar4 != '\0');
          uStackY_14 = 0x5430c6;
          pcVar21 = strrchr(pcVar18,0x5c);
          if (pcVar21 == (char *)0x0) {
            uStackY_14 = 0x543d72;
            pcVar21 = strrchr(pcVar18,0x2f);
            pcVar31 = pcVar18;
            if (pcVar21 != (char *)0x0) goto LAB_005430ce;
          }
          else {
LAB_005430ce:
            pcVar31 = pcVar21 + 1;
          }
          iVar16 = -1;
          do {
            if (iVar16 == 0) break;
            iVar16 = iVar16 + -1;
            cVar4 = *pcVar31;
            pcVar31 = pcVar31 + 1;
          } while (cVar4 != '\0');
          uStackY_14 = 0x5430fa;
          strncpy(pcVar20,pcVar18,~uVar9 + 1 + iVar16);
          uVar9 = 0xffffffff;
          pcVar21 = pcVar18;
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar4 = *pcVar21;
            pcVar21 = pcVar21 + 1;
          } while (cVar4 != '\0');
          uStackY_14 = 0x54311e;
          pcVar21 = strrchr(pcVar18,0x5c);
          if (pcVar21 == (char *)0x0) {
            uStackY_14 = 0x543d53;
            pcVar21 = strrchr(pcVar18,0x2f);
            pcVar31 = pcVar18;
            if (pcVar21 != (char *)0x0) goto LAB_00543126;
          }
          else {
LAB_00543126:
            pcVar31 = pcVar21 + 1;
          }
          iVar16 = -1;
          do {
            if (iVar16 == 0) break;
            iVar16 = iVar16 + -1;
            cVar4 = *pcVar31;
            pcVar31 = pcVar31 + 1;
          } while (cVar4 != '\0');
          pcVar20[~uVar9 + 1 + iVar16] = '\0';
          uStackY_14 = 0x543152;
          strcat(pcVar20,pcVar19);
          uStackY_14 = 0x543164;
          iVar16 = strcmp(pcVar20,pcVar18);
          if (iVar16 == 0) {
            uStackY_14 = 0x543174;
            free(pcVar20);
            iVar10 = iVar11;
            goto LAB_00542f3d;
          }
          uStackY_14 = 0x54399a;
          FUN_00545b60();
          uStackY_14 = 0x5439c0;
          FUN_0053cca8();
          uStackY_14 = 0x5439ce;
          free(pcVar20);
LAB_0054318e:
          if (iVar11 != 0) {
            uStackY_14 = 0x5431b4;
            FUN_005459b4();
            iVar10 = iVar11;
          }
          goto LAB_00542f3d;
        }
        if (1 < DAT_01a9aee8) {
          uStackY_14 = 0x540ac1;
          FUN_004dbb7c();
        }
        _DAT_02183c80 = _DAT_02183c80 | 0x200;
        if ((*(int *)(DAT_01a9ab60 + 0x18) != 3) && (*(int *)(DAT_01a9ab60 + 0x18) != 9)) {
          DAT_01a9abd0 = DAT_01a9abb8;
          iVar10 = -1;
          iVar11 = 0;
          do {
            iVar16 = *(int *)(DAT_01a9ab64 + 0x878 + iVar11 * 4);
            if (iVar16 != 0) {
              iVar16 = *(int *)(iVar16 + 0x3c);
              if (iVar10 < iVar16) {
                iVar10 = iVar16;
              }
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 != 0x100);
          DAT_01a9abb8 = iVar10 + 1 + DAT_01a9abb8;
        }
        if (DAT_01a9abb8 <= DAT_01a9abd0 + DAT_01a9715c) {
          DAT_01a9abb8 = DAT_01a9abd0 + DAT_01a9715c + 1;
        }
        _DAT_02183c18 = "demux_open2";
        DAT_01a9ab70 = *(int **)(DAT_01a9ab64 + 0x6c);
        DAT_01a9ab74 = *(int **)(DAT_01a9ab64 + 0x70);
        DAT_01a9ab78 = *(int **)(DAT_01a9ab64 + 0x74);
        if (DAT_0214ad58 != 0) {
          local_28 = DAT_0214ad58;
          uStackY_14 = 0x54350e;
          FUN_0052b7bc();
        }
        uStackY_14 = 0x540ba3;
        FUN_0053d550();
        if ((DAT_02183be0 != 0) && (DAT_02183be0 < 4)) {
          _DAT_02183c18 = "dump";
          if (DAT_02183be0 == 2) {
            piVar28 = DAT_01a9ab74;
LAB_00543caa:
            if (piVar28 == (int *)0x0) goto LAB_00540bde;
          }
          else {
            if (DAT_02183be0 == 3) {
              piVar28 = DAT_01a9ab78;
              goto LAB_00543caa;
            }
            if (DAT_02183be0 == 1) {
              piVar28 = DAT_01a9ab70;
              goto LAB_00543caa;
            }
            piVar28 = (int *)0x0;
LAB_00540bde:
            uStackY_14 = 0x540bfa;
            FUN_0053cca8();
            uStackY_14 = 0x540c0e;
            FUN_0053f154();
          }
          if ((DAT_01a9ab70 != (int *)0x0) && (piVar28 != DAT_01a9ab70)) {
            uStackY_14 = 0x540c23;
            FUN_004d9be8();
            DAT_01a9ab70[0x14] = -2;
          }
          if ((DAT_01a9ab74 != (int *)0x0) && (piVar28 != DAT_01a9ab74)) {
            uStackY_14 = 0x540c44;
            FUN_004d9be8();
            DAT_01a9ab74[0x14] = -2;
          }
          if ((DAT_01a9ab78 != (int *)0x0) && (piVar28 != DAT_01a9ab78)) {
            uStackY_14 = 0x540c65;
            FUN_004d9be8();
            DAT_01a9ab78[0x14] = -2;
          }
          uStackY_14 = 0x540c86;
          pFVar15 = fopen(PTR_s_stream_dump_01a9ab3c,"wb");
          if (pFVar15 == (FILE *)0x0) {
            uStackY_14 = 0x543e7d;
            FUN_0053cca8();
            uStackY_14 = 0x543e91;
            FUN_0053f154();
          }
          do {
            do {
              if (piVar28[7] != 0) goto LAB_00540fb6;
              uStackY_14 = 0x540ce4;
              local_28 = FUN_004da4ac();
              iVar10 = *(int *)(DAT_01a9ab64 + 100);
              if ((((iVar10 == 3) || (iVar10 == 6)) || (iVar10 == 7)) && (DAT_02183be0 == 2)) {
                uStackY_14 = 0x540d1d;
                fwrite(&local_28,1,4,pFVar15);
              }
              if (0 < (int)local_28) {
                uStackY_14 = 0x540cbd;
                fwrite(local_24,local_28,1,pFVar15);
              }
            } while (DAT_0218440c < 1);
            uStackY_14 = 0x540fa1;
            iVar10 = FUN_004dbe4c();
          } while ((iVar10 == -1) || (iVar10 < DAT_0218440c));
LAB_00540fb6:
          uStackY_14 = 0x540fbe;
          fclose(pFVar15);
          uStackY_14 = 0x540fda;
          FUN_0053cca8();
          uStackY_14 = 0x540fee;
          FUN_0053f154();
        }
        DAT_01a9ab68 = (undefined4 *)DAT_01a9ab70[0x1a];
        DAT_01a9ab6c = DAT_01a9ab74[0x1a];
        if (DAT_01a9ab6c == 0) {
LAB_0054105f:
          if (DAT_01a9ab68 == (undefined4 *)0x0) {
            uStackY_14 = 0x543e27;
            FUN_0053cca8();
            goto LAB_00540d74;
          }
        }
        else {
          _DAT_02183c18 = "video_read_properties";
          uStackY_14 = 0x54101f;
          iVar10 = FUN_00506664();
          if (iVar10 == 0) {
            uStackY_14 = 0x541043;
            FUN_0053cca8();
            DAT_01a9ab74[0x1a] = 0;
            DAT_01a9ab6c = 0;
            goto LAB_0054105f;
          }
          uStackY_14 = 0x543234;
          FUN_0053cca8();
          iVar10 = DAT_01a9ab6c;
          fVar2 = (float)_DAT_02183be8;
          if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) {
            _DAT_02182238 = *(float *)(DAT_01a9ab6c + 0x46c);
          }
          else {
            *(float *)(DAT_01a9ab6c + 0x46c) = fVar2;
            *(float *)(iVar10 + 0x470) = 1.0 / fVar2;
            _DAT_02182238 = fVar2;
          }
          if ((((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8)
                      | (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) == 0x40) &&
              ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) &&
             (DAT_0214e640 == 0)) {
            uStackY_14 = 0x543eb2;
            FUN_0053cca8();
            DAT_0214e640 = 1;
            iVar10 = DAT_01a9ab6c;
          }
          if (iVar10 == 0) goto LAB_0054105f;
        }
        uStackY_14 = 0x541074;
        FUN_004db44c();
        if ((DAT_021821d0 == 0) &&
           ((*(int *)(DAT_01a9ab60 + 0x18) == 3 || (*(int *)(DAT_01a9ab60 + 0x18) == 9)))) {
          uStackY_14 = 0x543a55;
          FUN_0053f530();
        }
        _DAT_02183c18 = "read_subtitles_file";
        if ((DAT_02183c04 != (int *)0x0) && (*DAT_02183c04 != 0)) {
          iVar10 = 4;
          do {
            uStackY_14 = 0x5410e2;
            FUN_0053f394();
            piVar28 = (int *)((int)DAT_02183c04 + iVar10);
            iVar10 = iVar10 + 4;
          } while (*piVar28 != 0);
        }
        if (DAT_01a97178 == 0) {
          if (0 < DAT_01a9abc4) goto LAB_0054110c;
        }
        else {
          uStackY_14 = 0x54342d;
          pvVar14 = (void *)FUN_00545150();
          uStackY_14 = 0x543449;
          piVar28 = (int *)FUN_00551fb0();
          uStackY_14 = 0x543453;
          free(pvVar14);
          if (*piVar28 != 0) {
            piVar30 = piVar28;
            do {
              piVar29 = piVar30 + 1;
              uStackY_14 = 0x543486;
              FUN_0053f394();
              uStackY_14 = 0x543490;
              free((void *)*piVar30);
              piVar30 = piVar29;
            } while (*piVar29 != 0);
          }
          uStackY_14 = 0x5434a3;
          free(piVar28);
          if (0 < DAT_01a9abc4) {
LAB_0054110c:
            DAT_01a9abc8 = DAT_01a9abb8;
            DAT_01a9abb8 = DAT_01a9abb8 + DAT_01a9abc4;
          }
        }
        if (DAT_01a9abb8 != 0) {
          uStackY_14 = 0x543314;
          iVar10 = FUN_005563fc();
          DAT_01a9abbc = -1;
          if (iVar10 < 0) {
            if ((DAT_01a9715c < 0) || (DAT_01a9abd0 < 0)) {
              iVar10 = DAT_01a9abc8;
              if ((DAT_01a9abc8 < 0) &&
                 ((iVar10 = -1, DAT_01a9715c == -1 && (iVar10 = -1, -1 < DAT_01a9abd0)))) {
                if (DAT_02183bd4 == 0) {
LAB_00543f84:
                  uStackY_14 = 0x543f91;
                  DAT_01a9715c = FUN_004dc488();
                }
                else {
                  uStackY_14 = 0x543d0d;
                  DAT_01a9715c = FUN_004dc390();
                  if (DAT_01a9715c == -1) goto LAB_00543f84;
                }
                if (DAT_01a9715c < 0) {
                  iVar10 = DAT_01a9abbc;
                }
                else {
                  iVar10 = DAT_01a9715c + DAT_01a9abd0;
                }
              }
            }
            else {
              iVar10 = DAT_01a9abd0 + DAT_01a9715c;
            }
          }
          else {
            iVar10 = iVar10 + _DAT_01a9abcc;
          }
          DAT_01a9abbc = iVar10 + -1;
          uStackY_14 = 0x543356;
          FUN_0052b7bc();
          if (DAT_02183aa0 != 0) {
            switch(DAT_02183be0) {
            case 3:
              uStackY_14 = 0x543415;
              FUN_005526a0();
              break;
            case 4:
              uStackY_14 = 0x543408;
              FUN_00552af8();
              break;
            case 6:
              uStackY_14 = 0x5433eb;
              FUN_005527f4();
              break;
            case 7:
              uStackY_14 = 0x5433ce;
              FUN_00552df4();
              break;
            case 8:
              uStackY_14 = 0x5433b1;
              FUN_00552fdc();
              break;
            case 9:
              uStackY_14 = 0x543394;
              FUN_0055332c();
            }
          }
        }
        uStackY_14 = 0x541135;
        FUN_0053cab0();
        uStackY_14 = 0x541155;
        FUN_0053cca8();
        uStackY_14 = 0x54117f;
        FUN_0053cca8();
        if (DAT_01a9ab6c == 0) {
          local_104c = -9.223372036854776e+18;
        }
        else {
          if (*(uint *)(DAT_01a9ab6c + 8) < 0x20202020) {
            uStackY_14 = 0x542e3b;
            FUN_0053cca8();
          }
          else {
            uStackY_14 = 0x5411be;
            FUN_0053cca8();
          }
          uStackY_14 = 0x5411ec;
          FUN_0053cca8();
          uStackY_14 = 0x541217;
          FUN_0053cca8();
          uStackY_14 = 0x541242;
          FUN_0053cca8();
          uStackY_14 = 0x54126d;
          FUN_0053cca8();
          uStackY_14 = 0x541298;
          FUN_0053cca8();
          uStackY_14 = 0x5412a5;
          fVar33 = (float10)FUN_004da65c();
          local_104c = (double)fVar33;
        }
        if (DAT_01a9ab68 == (undefined4 *)0x0) {
          fVar33 = (float10)-9.223372e+18;
        }
        else {
          if ((uint)DAT_01a9ab68[2] < 0x20202020) {
            uStackY_14 = 0x542e16;
            FUN_0053cca8();
          }
          else {
            uStackY_14 = 0x5412ea;
            FUN_0053cca8();
          }
          uStackY_14 = 0x541315;
          FUN_0053cca8();
          uStackY_14 = 0x54133d;
          FUN_0053cca8();
          uStackY_14 = 0x541365;
          FUN_0053cca8();
          uStackY_14 = 0x541372;
          fVar33 = (float10)FUN_004da65c();
        }
        fVar34 = (float10)-9.223372e+18;
        fVar35 = (float10)local_104c;
        if ((((byte)(fVar35 < fVar34 |
                     (byte)((ushort)((ushort)(NAN(fVar35) || NAN(fVar34)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar35 == fVar34) << 0xe) >> 8)) != 0x40) &&
            ((((byte)(fVar33 < fVar34 |
                      (byte)((ushort)((ushort)(NAN(fVar33) || NAN(fVar34)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar33 == fVar34) << 0xe) >> 8)) == 0x40 ||
              (DAT_01a9ab68 == (undefined4 *)0x0)) || ((DAT_01a9ab6c != 0 && (fVar35 < fVar33))))))
           || (fVar34 = (float10)-9.223372e+18,
              (byte)(fVar33 < fVar34 |
                     (byte)((ushort)((ushort)(NAN(fVar33) || NAN(fVar34)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar33 == fVar34) << 0xe) >> 8)) != 0x40)) {
          uStackY_14 = 0x5413f8;
          FUN_0053cca8();
        }
        else {
          uStackY_14 = 0x542c9f;
          FUN_0053cca8();
        }
        uStackY_14 = 0x541405;
        FUN_004db5ec();
        uStackY_14 = 0x541425;
        FUN_0053cca8();
        uStackY_14 = 0x54146d;
        FUN_0053cca8();
        if (DAT_01a9ab64 != 0) {
          if (*(int *)(DAT_01a9ab64 + 0xc80) == 0) {
            uStackY_14 = 0x5435d6;
            FUN_0055aff8();
          }
          uStackY_14 = 0x5414a4;
          FUN_0053cca8();
        }
        if (DAT_01a9ab6c != 0) {
          uStackY_14 = 0x5414b3;
          iVar10 = FUN_0053fee0();
          if ((iVar10 == 0) && (DAT_01a9ab6c == 0)) {
            if (DAT_01a9ab68 == (undefined4 *)0x0) goto LAB_00540d74;
          }
          else if ((((byte)DAT_0214541c & 8) != 0) && (DAT_021821d0 != 0)) {
            uStackY_14 = 0x5414e9;
            FUN_0054c558();
          }
        }
        _DAT_02183c18 = &DAT_01c8f137;
        if (DAT_02183c74 != 0) {
          uStackY_14 = 0x54150c;
          pvVar14 = (void *)FUN_0052b830();
          uStackY_14 = 0x54152e;
          FUN_0053cca8();
          uStackY_14 = 0x541536;
          free(pvVar14);
        }
        if (DAT_02182e80 != 0) {
          DAT_01a97150 = 0;
        }
        local_28 = 0;
        DAT_01a9ab98 = 0;
        piVar28 = DAT_02183ca4;
        if (DAT_02183ca4 != (int *)0x0) {
          while( true ) {
            piVar30 = (int *)*piVar28;
            uStackY_14 = 0x541574;
            free(piVar28);
            if (piVar30 == (int *)0x0) break;
            piVar28 = piVar30;
          }
        }
        DAT_02183ca4 = (int *)0x0;
        uStackY_14 = 0x541587;
        FUN_0053d878();
        if (DAT_01a9ab68 == (undefined4 *)0x0) {
          puVar27 = (undefined4 *)0x0;
        }
        else {
          uStackY_14 = 0x54159a;
          FUN_0053fa78();
          puVar27 = DAT_01a9ab68;
          if ((DAT_01a9ab68 != (undefined4 *)0x0) && (DAT_01a9ab68[1] != 0)) {
            uStackY_14 = 0x5415d1;
            FUN_0053cca8();
            puVar27 = DAT_01a9ab68;
          }
        }
        iVar10 = DAT_01a9ab6c;
        _DAT_02183c18 = "av_init";
        if ((DAT_01a9ab6c != 0) && (*(undefined4 *)(DAT_01a9ab6c + 0x40) = 0, DAT_02183c5c == 0)) {
          _DAT_02183be4 = _DAT_02183be4 + *(float *)(iVar10 + 0x10);
        }
        if (puVar27 == (undefined4 *)0x0) {
LAB_00542e5f:
          uStackY_14 = 0x542e7b;
          FUN_0053cca8();
          uStackY_14 = 0x542ea3;
          FUN_0053cca8();
          uStackY_14 = 0x542eb0;
          FUN_004d9be8();
        }
        else {
          if (0.0 <= _DAT_01a97140) {
            uStackY_14 = 0x54360f;
            FUN_0053c32c();
            puVar27 = DAT_01a9ab68;
          }
          if (DAT_02183c5c == 0) {
            _DAT_02183be4 = _DAT_02183be4 - (float)puVar27[4];
          }
          _DAT_01a9aba8 = (double)-_DAT_02183be4;
          if (puVar27 == (undefined4 *)0x0) goto LAB_00542e5f;
        }
        if (DAT_01a9ab6c == 0) {
          uStackY_14 = 0x543b9c;
          FUN_0053cca8();
          uStackY_14 = 0x543bc4;
          FUN_0053cca8();
          uStackY_14 = 0x543bd1;
          FUN_004d9be8();
          DAT_01a9ab74[0x14] = -2;
          if ((DAT_01a9ab6c == 0) && (DAT_01a9ab68 == (undefined4 *)0x0)) goto LAB_00540d74;
        }
        iVar10 = DAT_01a9ab6c;
        fVar2 = (float)_DAT_02183be8;
        if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) &&
           (DAT_01a9ab6c != 0)) {
          *(float *)(DAT_01a9ab6c + 0x46c) = fVar2;
          _DAT_02182238 = fVar2;
          *(float *)(iVar10 + 0x470) = 1.0 / fVar2;
          uStackY_14 = 0x5416c1;
          FUN_0053cca8();
        }
        if (DAT_01a9ab5c < 2) {
          if (DAT_01a9ab5c == 1) {
            DAT_01a9ab5c = -1;
          }
        }
        else {
          DAT_01a9ab5c = DAT_01a9ab5c + -1;
        }
        uStackY_14 = 0x5416f9;
        FUN_0053cca8();
        uStackY_14 = 0x5416fe;
        _DAT_02183c84 = FUN_005a386c();
        _DAT_02183c88 = 0.0;
        DAT_02183b98 = 0;
        DAT_02183b9c = 0;
        _DAT_02183ba0 = 0.0;
        DAT_02183c90 = 0;
        DAT_02183c94 = 0;
        DAT_01a9ade4 = DAT_01a9ab30;
        DAT_01a9ab9c = 8;
        if (DAT_01a9ab30 == 0) goto LAB_00540f19;
        if ((byte)(_DAT_02183c40 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c40) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_02183c40 == 0.0) << 0xe) >> 8)) != 0x40) {
          _DAT_02183c18 = "seek";
          _DAT_02183c48 = _DAT_02183c40 + _DAT_02183c48;
        }
        if (DAT_02183c50 == 2) {
          uStackY_14 = 0x543c76;
          FUN_0053cca8();
          DAT_02183c50 = 0;
        }
        local_105c = DAT_01a9ab54;
LAB_005417bc:
        if (local_105c == 0) {
          do {
            if (0 < DAT_0218440c) {
              uStackY_14 = 0x5417e1;
              iVar10 = FUN_004dbe4c();
              if ((iVar10 != -1) && (DAT_0218440c <= iVar10)) goto LAB_00540d74;
            }
            if (DAT_01a9ab68 == (undefined4 *)0x0) {
              puVar27 = (undefined4 *)DAT_01a9ab70[0x1a];
              if (puVar27 == (undefined4 *)0x0) goto LAB_00541a44;
              DAT_01a9ab68 = puVar27;
              *puVar27 = DAT_01a9ab70;
              uStackY_14 = 0x54251a;
              FUN_0053fa78();
              if (DAT_01a9ab68 != (undefined4 *)0x0) goto LAB_00541800;
              if (DAT_01a9ab6c == 0) goto LAB_00542535;
LAB_00541a51:
              DAT_02182234 = (int)ROUND(*(float *)(DAT_01a9ab6c + 0x40) * 90000.0);
              _DAT_02182238 = *(float *)(DAT_01a9ab6c + 0x46c);
              if (DAT_01a9ab98 == 0) {
                uStackY_14 = 0x542308;
                fVar33 = (float10)FUN_0053ddbc();
                dVar3 = _DAT_01a9aba8;
                for (; (_DAT_01a9aba8 = dVar3, local_28 == 0 && (0 < DAT_01a9ab9c));
                    DAT_01a9ab9c = DAT_01a9ab9c + -1) {
                  uStackY_14 = 0x54233c;
                  FUN_0053ddbc();
                }
                DAT_01a9ab9c = 0;
                if (*(int *)(DAT_01a9ab6c + 0x498) < 0) {
                  uStackY_14 = 0x540f19;
                  FUN_0053cca8();
                  goto LAB_00540f19;
                }
                if (0.0 <= (double)fVar33) {
                  DAT_01a9ab98 = DAT_01a9ab98 + local_28;
                  _DAT_01a9aba0 = (float)fVar33 / _DAT_01a97144 + _DAT_01a9aba0;
                }
                else {
                  DAT_01a9ab54 = 1;
                }
              }
              _DAT_02183c18 = "vo_check_events";
              if (DAT_021821f4 != 0) {
                uStackY_14 = 0x5423a8;
                (**(code **)(DAT_01a9ab94 + 0x20))();
              }
              if (DAT_02807130 != (char *)0x0) {
                uStackY_14 = 0x541ac2;
                iVar10 = FUN_005a3888();
                if (30000 < (uint)(iVar10 - _DAT_02183ca0)) {
                  uStackY_14 = 0x5424ea;
                  _DAT_02183ca0 = iVar10;
                  system(DAT_02807130);
                }
              }
              fVar2 = _DAT_01a9aba0;
              _DAT_02183c18 = "calc_sleep_time";
              uStackY_14 = 0x541af1;
              fVar33 = (float10)FUN_005a38d8();
              fVar33 = (float10)fVar2 - fVar33;
              _DAT_01a9aba0 = (float)fVar33;
              if ((DAT_01a9ab68 == (undefined4 *)0x0) || (DAT_01a9ab70[7] != 0)) {
                if (((float10)-0.2 <= fVar33) && (DAT_02183ba8 == 0)) goto LAB_0054205f;
                _DAT_01a9aba0 = 0.0;
                fVar33 = (float10)0.0;
                bVar32 = false;
                local_1054 = 0.0;
              }
              else {
                uStackY_14 = 0x542442;
                fVar34 = (float10)(**(code **)(DAT_01a9ab48 + 0x1c))();
                if (DAT_02183bb4 == 0) {
                  fVar33 = (float10)_DAT_01a9aba8 / (float10)_DAT_01a97144;
                }
                else {
                  fVar33 = (float10)_DAT_01a9aba8 / (float10)_DAT_01a97144;
                  fVar34 = (fVar34 - (float10)(float)(fVar33 + (float10)_DAT_01a9aba0)) /
                           (float10)DAT_02183bb4 + (float10)(float)(fVar33 + (float10)_DAT_01a9aba0)
                  ;
                }
                _DAT_01a9aba0 = (float)(fVar34 - fVar33);
                fVar33 = (float10)_DAT_01a9aba0;
                fVar35 = (float10)0.25;
                if (fVar35 < fVar34) {
                  fVar36 = (float10)0.15;
                }
                else if (fVar34 < (float10)0.1) {
                  fVar36 = (float10)0.06000000089406967;
                  fVar35 = (float10)0.1;
                }
                else {
                  fVar36 = fVar34 * (float10)0.6;
                  fVar35 = fVar34;
                }
                if (fVar33 <= fVar36) {
LAB_0054205f:
                  bVar32 = false;
                }
                else {
                  fVar33 = (float10)0.5 * fVar35;
                  _DAT_01a9aba0 = (float)fVar33;
                  bVar32 = true;
                }
                fVar34 = (float10)0;
                local_1054 = (float)(fVar33 + fVar34);
                if (((float10)0.001 < fVar33) && ((DAT_0214541c._1_1_ & 1) == 0)) {
                  if (DAT_02183c70 != 0) {
                    fVar34 = (float10)0.011;
                  }
                  _DAT_02183c18 = "sleep_timer";
                  if (fVar34 < fVar33) {
                    do {
                      uStackY_14 = 0x542102;
                      FUN_005a3894();
                      uStackY_14 = 0x542107;
                      fVar35 = (float10)FUN_005a38d8();
                      fVar33 = (float10)(float)fVar33 - fVar35;
                    } while ((float10)(float)fVar34 < fVar33);
                  }
                  if (DAT_02183c70 != 0) {
                    _DAT_02183c18 = "sleep_soft";
                    if (fVar33 < (float10)0) {
                      uStackY_14 = 0x542da9;
                      FUN_0053cca8();
                      fVar33 = (float10)(float)fVar33;
                    }
                    if ((float10)0 < fVar33) {
                      do {
                        uStackY_14 = 0x542163;
                        fVar34 = (float10)FUN_005a38d8();
                        fVar33 = (float10)(float)fVar33 - fVar34;
                      } while ((float10)0 < fVar33);
                    }
                  }
                  _DAT_01a9aba0 = (float)fVar33;
                }
              }
              if (DAT_02183c28 == 0) {
                _DAT_02183c18 = "flip_page";
                if ((!bVar32) && (local_28 != 0)) {
                  uStackY_14 = 0x542ca9;
                  iVar10 = FUN_005a386c();
                  if (DAT_021821f4 != 0) {
                    uStackY_14 = 0x543983;
                    (**(code **)(DAT_01a9ab94 + 0x1c))();
                  }
                  DAT_01a9ab98 = DAT_01a9ab98 + -1;
                  uStackY_14 = 0x542cc4;
                  iVar11 = FUN_005a386c();
                  _DAT_02183ba0 = (double)(uint)(iVar11 - iVar10) * 1e-06 + _DAT_02183ba0;
                }
                fVar33 = (float10)_DAT_01a9aba0;
              }
              puVar27 = DAT_01a9ab68;
              iVar10 = DAT_01a9ab48;
              _DAT_02183c18 = "av_sync";
              if (DAT_01a9ab68 == (undefined4 *)0x0) {
                if (DAT_02183b88 == 0) {
                  uStackY_14 = 0x542878;
                  FUN_0053e2b4();
                }
              }
              else {
                if (DAT_02183bb4 == 0) {
                  dVar3 = *(double *)(DAT_01a9ab68 + 8);
                  if ((byte)(dVar3 < -9.223372036854776e+18 |
                             (byte)((ushort)((ushort)NAN(dVar3) << 10) >> 8) |
                            (byte)((ushort)((ushort)(dVar3 == -9.223372036854776e+18) << 0xe) >> 8))
                      == 0x40) {
                    dVar3 = *(double *)(DAT_01a9ab70 + 4);
                    if (DAT_01a9ab68[0x16] != 0) {
                      dVar3 = (double)(((*DAT_01a9ab70 + DAT_01a9ab70[6]) - DAT_01a9ab70[1]) -
                                      DAT_01a9ab68[0x19]) / (double)(int)DAT_01a9ab68[0x16] + dVar3;
                    }
                    dVar5 = (double)(int)DAT_01a9ab68[0x15];
                  }
                  else {
                    dVar5 = (double)(int)DAT_01a9ab68[0x15];
                    dVar3 = (double)(int)DAT_01a9ab68[0x36] / dVar5 + dVar3;
                  }
                  iVar11 = DAT_01a9ab68[0x1d];
                  uStackY_14 = 0x542285;
                  fVar36 = (float10)FUN_00574304();
                  iVar16 = puVar27[0x21];
                  fVar35 = (float10)_DAT_01a97144;
                  fVar34 = (float10)DAT_01a9b734;
                  uStackY_14 = 0x5422a8;
                  fVar37 = (float10)(**(code **)(iVar10 + 0x1c))();
                  fVar34 = (float10)(double)((float10)(dVar3 - (double)iVar11 / dVar5) -
                                            ((fVar36 + (float10)iVar16) * fVar35) / fVar34) -
                           fVar37 * (float10)_DAT_01a97144;
                }
                else {
                  dVar3 = *(double *)(DAT_01a9ab68 + 8);
                  if ((byte)(dVar3 < -9.223372036854776e+18 |
                             (byte)((ushort)((ushort)NAN(dVar3) << 10) >> 8) |
                            (byte)((ushort)((ushort)(dVar3 == -9.223372036854776e+18) << 0xe) >> 8))
                      == 0x40) {
                    dVar3 = *(double *)(DAT_01a9ab70 + 4);
                    if (DAT_01a9ab68[0x16] != 0) {
                      dVar3 = (double)(((*DAT_01a9ab70 + DAT_01a9ab70[6]) - DAT_01a9ab68[0x19]) -
                                      DAT_01a9ab70[1]) / (double)(int)DAT_01a9ab68[0x16] + dVar3;
                    }
                    dVar5 = (double)(int)DAT_01a9ab68[0x15];
                  }
                  else {
                    dVar5 = (double)(int)DAT_01a9ab68[0x15];
                    dVar3 = (double)(int)DAT_01a9ab68[0x36] / dVar5 + dVar3;
                  }
                  iVar10 = DAT_01a9ab68[0x1d];
                  uStackY_14 = 0x541c2e;
                  fVar34 = (float10)FUN_00574304();
                  fVar34 = ((float10)(dVar3 - (double)iVar10 / dVar5) -
                           ((fVar34 + (float10)(int)puVar27[0x21]) * (float10)_DAT_01a97144) /
                           (float10)DAT_01a9b734) - (float10)_DAT_01a9aba8;
                }
                fVar34 = (fVar34 - (float10)_DAT_02183be4) -
                         (float10)*(double *)(DAT_01a9ab6c + 0x20);
                if ((((float10)0.5 < fVar34) && (0x32 < DAT_02183c94)) && (DAT_02183d54 == 0)) {
                  DAT_02183d54 = 1;
                  uStackY_14 = 0x542d45;
                  FUN_0053cca8();
                  fVar34 = (float10)(double)fVar34;
                }
                if (DAT_02183bb4 == 0) {
                  fVar34 = ((float10)(float)fVar33 * (float10)_DAT_01a97144 + fVar34) * (float10)0.1
                  ;
                }
                else {
                  fVar34 = fVar34 * (float10)0.1;
                }
                fVar35 = (float10)_DAT_02183d4c;
                fVar33 = -fVar35;
                if (fVar33 <= fVar34) {
                  if (fVar35 < fVar34) {
                    fVar33 = fVar35;
                  }
                  else {
                    fVar33 = fVar34;
                  }
                }
                if (_DAT_01a9ab34 < 0.0) {
                  _DAT_02183d4c = *(float *)(DAT_01a9ab6c + 0x470) * 0.1;
                }
                else {
                  _DAT_02183d4c = _DAT_01a9ab34;
                }
                if (!bVar32) {
                  _DAT_01a9aba8 = (double)((float10)_DAT_01a9aba8 + fVar33);
                  DAT_02183d50 = (float)(fVar33 + (float10)DAT_02183d50);
                }
                if (DAT_02183b88 == 0) {
                  uStackY_14 = 0x542433;
                  FUN_0053e2b4();
                }
              }
              if (0 < DAT_02183bac) {
                _DAT_02183c18 = "autoq";
                if ((DAT_02183bac <= DAT_02183c98) || (local_1054 <= 0.0)) {
                  if (DAT_02183c98 < 2) {
                    if (DAT_02183c98 == 1) goto LAB_005423ea;
                  }
                  else if (0.0 <= local_1054) {
LAB_005423ea:
                    if (local_1054 < -0.05) {
                      DAT_02183c98 = 0;
                    }
                  }
                  else {
                    DAT_02183c98 = DAT_02183c98 + -1;
                  }
                }
                else {
                  DAT_02183c98 = DAT_02183c98 + 1;
                }
                uStackY_14 = 0x541d76;
                FUN_004107b0();
              }
              if (((-1 < DAT_01a9ade4) && (!bVar32)) &&
                 ((local_28 != 0 && (DAT_01a9ade4 = DAT_01a9ade4 + -1, DAT_01a9ade4 < 1)))) {
                DAT_01a9ab54 = 1;
              }
              if (((DAT_02183c50 == 1) && (!bVar32)) &&
                 (_DAT_02183c48 <= *(double *)(DAT_01a9ab6c + 0x20))) {
                DAT_01a9ab54 = 1;
              }
            }
            else {
LAB_00541800:
              puVar27 = DAT_01a9ab68;
              _DAT_02183c18 = "play_audio";
              while( true ) {
                if (DAT_01a9ab6c == 0) {
                  fVar2 = 0.0;
                }
                else {
                  fVar2 = *(float *)(DAT_01a9ab6c + 0x40);
                }
                DAT_01a9b740 = (int)ROUND((fVar2 + (float)_DAT_01a9aba8) * 90000.0);
                uStackY_14 = 0x541868;
                iVar10 = (**(code **)(DAT_01a9ab48 + 0x14))();
                if ((DAT_01a9ab6c != 0) || (DAT_01a9b738 <= iVar10)) break;
                uStackY_14 = 0x541820;
                FUN_005a3894();
              }
              if (iVar10 != 0) {
                bVar32 = false;
                do {
                  iVar11 = iVar10;
                  if (0x20000 < iVar10) {
                    iVar11 = 0x20000;
                  }
                  _DAT_02183c18 = "decode_audio";
                  uStackY_14 = 0x5419df;
                  iVar16 = FUN_005a386c();
                  uStackY_14 = 0x5419f1;
                  iVar17 = FUN_0040d170();
                  if ((iVar17 < 0) && (DAT_01a9ab70[7] != 0)) {
                    if (puVar27[0x21] == 0) {
                      if (DAT_01a9ab6c != 0) goto LAB_00541a51;
                      DAT_01a9ab54 = 1;
                      goto LAB_00542535;
                    }
                    bVar32 = true;
                  }
                  uStackY_14 = 0x5419fe;
                  iVar17 = FUN_005a386c();
                  _DAT_02183c88 =
                       (double)((float)_DAT_02183c88 + (float)(uint)(iVar17 - iVar16) * 1e-06);
                  iVar16 = iVar11;
                  if ((int)puVar27[0x21] < iVar11) {
                    iVar16 = puVar27[0x21];
                  }
                  if (iVar16 == 0) break;
                  _DAT_02183c18 = "play_audio";
                  if (DAT_01a9ab6c == 0) {
                    fVar2 = 0.0;
                  }
                  else {
                    fVar2 = *(float *)(DAT_01a9ab6c + 0x40);
                  }
                  DAT_01a9b740 = (int)ROUND((fVar2 + (float)_DAT_01a9aba8) * 90000.0);
                  uStackY_14 = 0x541956;
                  iVar16 = (**(code **)(DAT_01a9ab48 + 0x18))();
                  if (iVar16 < 1) {
                    if (bVar32) {
                      uStackY_14 = 0x542032;
                      fVar33 = (float10)(**(code **)(DAT_01a9ab48 + 0x1c))();
                      if (fVar33 < (float10)0.04) {
                        uStackY_14 = 0x5421d0;
                        FUN_0053cca8();
                        puVar27[0x21] = 0;
                        bVar32 = true;
                      }
                      else {
                        bVar32 = true;
                      }
                    }
                  }
                  else {
                    iVar17 = puVar27[0x21];
                    puVar27[0x21] = iVar17 - iVar16;
                    uStackY_14 = 0x54198d;
                    memmove((void *)puVar27[0x20],(void *)((int)puVar27[0x20] + iVar16),
                            iVar17 - iVar16);
                    _DAT_01a9aba8 =
                         (double)(((float)iVar16 * _DAT_01a97144) / (float)DAT_01a9b734 +
                                 (float)_DAT_01a9aba8);
                  }
                  iVar10 = iVar10 - iVar11;
                } while (iVar10 != 0);
              }
LAB_00541a44:
              if (DAT_01a9ab6c != 0) goto LAB_00541a51;
LAB_00542535:
              puVar27 = DAT_01a9ab68;
              iVar10 = DAT_01a9ab48;
              if ((DAT_02183b88 == 0) || (DAT_02183c50 == 1)) {
                if (DAT_01a9ab68 == (undefined4 *)0x0) {
                  fVar33 = (float10)0;
                }
                else {
                  dVar3 = *(double *)(DAT_01a9ab68 + 8);
                  if ((byte)(dVar3 < -9.223372036854776e+18 |
                             (byte)((ushort)((ushort)NAN(dVar3) << 10) >> 8) |
                            (byte)((ushort)((ushort)(dVar3 == -9.223372036854776e+18) << 0xe) >> 8))
                      == 0x40) {
                    dVar3 = *(double *)(DAT_01a9ab70 + 4);
                    if (DAT_01a9ab68[0x16] != 0) {
                      dVar3 = (double)(((*DAT_01a9ab70 + DAT_01a9ab70[6]) - DAT_01a9ab70[1]) -
                                      DAT_01a9ab68[0x19]) / (double)(int)DAT_01a9ab68[0x16] + dVar3;
                    }
                    dVar5 = (double)(int)DAT_01a9ab68[0x15];
                  }
                  else {
                    dVar5 = (double)(int)DAT_01a9ab68[0x15];
                    dVar3 = (double)(int)DAT_01a9ab68[0x36] / dVar5 + dVar3;
                  }
                  iVar11 = DAT_01a9ab68[0x1d];
                  uStackY_14 = 0x542960;
                  fVar35 = (float10)FUN_00574304();
                  iVar16 = puVar27[0x21];
                  fVar34 = (float10)_DAT_01a97144;
                  fVar33 = (float10)DAT_01a9b734;
                  uStackY_14 = 0x542983;
                  fVar36 = (float10)(**(code **)(iVar10 + 0x1c))();
                  fVar33 = (float10)(double)((float10)(dVar3 - (double)iVar11 / dVar5) -
                                            ((fVar35 + (float10)iVar16) * fVar34) / fVar33) -
                           fVar36 * (float10)_DAT_01a97144;
                }
                if (DAT_02183b88 == 0) {
                  uStackY_14 = 0x542de6;
                  FUN_0053e2b4();
                  fVar33 = (float10)(double)fVar33;
                }
                if ((DAT_02183c50 == 1) && ((float10)_DAT_02183c48 < fVar33)) {
                  DAT_01a9ab54 = 1;
                }
              }
              uStackY_14 = 0x542572;
              FUN_0053cd84();
              uStackY_14 = 0x542577;
              FUN_0053d878();
            }
            _DAT_02183c18 = "pause";
            if (DAT_01a9ab44 == 2) {
              _DAT_01a9add8 = 1;
              if (DAT_02183b88 == 0) {
                if ((DAT_01a97150 == 0) || (DAT_01a9ab6c != 0)) {
                  uStackY_14 = 0x5426fa;
                  FUN_0053cca8();
                }
                else {
                  pcVar18 = "\n  =====  PAUSE  =====\r";
                  pcVar19 = acStackY_102a + 2;
                  for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *(undefined4 *)pcVar19 = *(undefined4 *)pcVar18;
                    pcVar18 = pcVar18 + 4;
                    pcVar19 = pcVar19 + 4;
                  }
                  puVar27 = local_1010;
                  for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *puVar27 = 0;
                    puVar27 = puVar27 + 1;
                  }
                  uVar9 = 0xffffffff;
                  pcVar18 = acStackY_102a + 2;
                  do {
                    if (uVar9 == 0) break;
                    uVar9 = uVar9 - 1;
                    cVar4 = *pcVar18;
                    pcVar18 = pcVar18 + 1;
                  } while (cVar4 != '\0');
                  acStackY_102a[~uVar9] = '\0';
                  uStackY_14 = 0x543e01;
                  FUN_0053f780();
                  uStackY_14 = 0x543e06;
                  FUN_0053d878();
                }
                uStackY_14 = 0x542716;
                FUN_0053cca8();
              }
              if (((DAT_01a9ab94 == 0) || (DAT_01a9ab6c == 0)) || (DAT_021821f4 == 0)) {
                if (DAT_01a9ab48 != 0) goto LAB_00542744;
LAB_0054353e:
                DAT_01a9ab44 = 1;
              }
              else {
                uStackY_14 = 0x543531;
                (**(code **)(DAT_01a9ab94 + 0xc))();
                if (DAT_01a9ab48 == 0) goto LAB_0054353e;
LAB_00542744:
                if (DAT_01a9ab68 == (undefined4 *)0x0) {
LAB_00542768:
                  DAT_01a9ab44 = 1;
                  if (DAT_01a9ab68 != (undefined4 *)0x0) {
                    if (DAT_01a9ab54 == 0) {
                      uStackY_14 = 0x542d78;
                      (**(code **)(DAT_01a9ab48 + 0x24))();
                    }
                    else {
                      uStackY_14 = 0x542783;
                      (**(code **)(DAT_01a9ab48 + 0x10))();
                    }
                  }
                }
                else {
                  uStackY_14 = 0x542755;
                  (**(code **)(DAT_01a9ab48 + 0x20))();
                  DAT_01a9ab44 = 1;
                  if (DAT_01a9ab48 != 0) goto LAB_00542768;
                }
              }
              if (((DAT_01a9ab94 != 0) && (DAT_01a9ab6c != 0)) && (DAT_021821f4 != 0)) {
                uStackY_14 = 0x5427b2;
                (**(code **)(DAT_01a9ab94 + 0xc))();
              }
              uStackY_14 = 0x5427b7;
              FUN_005a38d8();
            }
            if ((-1 < DAT_02183c6c) && ((0 < DAT_02183c6c || (DAT_02183c68 != 0)))) {
              DAT_01a9ab44 = 5;
              _DAT_02183bb8 = (float)CONCAT44(DAT_02183c6c,DAT_02183c68) + _DAT_02183bb8;
            }
            if (DAT_02183c1c != (float *)0x0) {
              if (DAT_01a9ab6c == 0) {
                uStackY_14 = 0x542ef5;
                FUN_0053cca8();
                uStackY_14 = 0x542f02;
                FUN_0052daf0();
                DAT_02183c20 = (float *)0x0;
                DAT_02183c1c = (float *)0x0;
              }
              else {
                if (DAT_02183c28 == 0) {
LAB_00541eeb:
                  pfVar26 = DAT_02183c20;
                }
                else {
                  DAT_02183c28 = 0;
                  uVar8 = (undefined2)(_DAT_01a9abb4 >> 0x10);
                  _DAT_01a9abb4 = _DAT_01a9abb4 & 0xffff0000;
                  DAT_02183c20 = DAT_02183c1c;
                  fVar2 = *DAT_02183c1c;
                  fVar6 = (float)*(double *)(DAT_01a9ab6c + 0x20);
                  pfVar26 = DAT_02183c1c;
                  if (fVar2 <= fVar6) {
                    if (DAT_02183c1c[1] < fVar6) {
                      uVar23 = 0;
                      do {
                        if (*(short *)(pfVar26 + 3) == 1) {
                          uVar23 = (ushort)(uVar23 == 0);
                          pfVar26 = (float *)pfVar26[4];
                        }
                        else {
                          pfVar26 = (float *)pfVar26[4];
                        }
                        if (pfVar26 == (float *)0x0) {
                          DAT_02183c20 = (float *)0x0;
                          _DAT_01a9abb4 = CONCAT22(uVar8,uVar23);
                          goto LAB_00541eca;
                        }
                        fVar2 = *pfVar26;
                        DAT_02183c20 = pfVar26;
                        if (fVar6 < fVar2) {
                          _DAT_01a9abb4 = CONCAT22(uVar8,uVar23);
                          goto LAB_00541eca;
                        }
                      } while (pfVar26[1] < fVar6);
                      _DAT_01a9abb4 = CONCAT22(uVar8,uVar23);
                    }
                    pfVar26 = DAT_02183c20;
                    if (DAT_02183c2c != 0) {
                      DAT_01a9ab44 = 4;
                      _DAT_02183c24 = 1;
                      DAT_02183bbc = 0;
                      _DAT_02183bb8 = -((fVar6 - fVar2) + _DAT_01a97180);
                      uStackY_14 = 0x5426ae;
                      FUN_0053cca8();
                      goto LAB_00541f34;
                    }
                  }
LAB_00541eca:
                  if ((short)((ushort)_DAT_01a9abb4 | _DAT_01a9abb6) != DAT_01a9ab88) {
                    uStackY_14 = 0x541eeb;
                    FUN_0053c5d8();
                    goto LAB_00541eeb;
                  }
                }
                if ((pfVar26 != (float *)0x0) &&
                   (*pfVar26 <= (float)*(double *)(DAT_01a9ab6c + 0x20))) {
                  if (SUB42(pfVar26[3],0) == 0) {
                    DAT_01a9ab44 = 5;
                    _DAT_02183c24 = 1;
                    DAT_02183bbc = 0;
                    _DAT_02183bb8 = pfVar26[1] - (float)*(double *)(DAT_01a9ab6c + 0x20);
                    uStackY_14 = 0x542841;
                    FUN_0053cca8();
                    pfVar26 = DAT_02183c20;
                  }
                  else if (SUB42(pfVar26[3],0) == 1) {
                    bVar32 = DAT_01a9abb4 == 0;
                    _DAT_01a9abb4 = CONCAT22(_DAT_01a9abb6,(ushort)bVar32);
                    if ((short)(bVar32 | _DAT_01a9abb6) != DAT_01a9ab88) {
                      uStackY_14 = 0x542a01;
                      FUN_0053c5d8();
                    }
                    uStackY_14 = 0x542a28;
                    FUN_0053cca8();
                    pfVar26 = DAT_02183c20;
                  }
                  DAT_02183c20 = (float *)pfVar26[4];
                }
              }
            }
LAB_00541f34:
            _DAT_02183c18 = "key_events";
            _DAT_01a9add8 = 0;
            if (DAT_01a9ab54 == 1) {
              if (DAT_01a9ab5c < 0) {
                local_105c = 1;
              }
              else {
                uStackY_14 = 0x5425a4;
                FUN_0053cca8();
                if (DAT_01a9ab5c < 2) {
                  if (DAT_01a9ab5c == 1) {
                    DAT_01a9ab5c = -1;
                  }
                }
                else {
                  DAT_01a9ab5c = DAT_01a9ab5c + -1;
                }
                DAT_01a9ade4 = DAT_01a9ab30;
                DAT_01a9ab54 = 0;
                DAT_02183bbc = 1;
                _DAT_02183bb8 = (float)_DAT_02183c40;
                _DAT_02183c9c = 1;
              }
            }
            else {
              local_105c = DAT_01a9ab54;
            }
            if (((byte)(_DAT_02183bb8 < 0.0 |
                        (byte)((ushort)((ushort)NAN(_DAT_02183bb8) << 10) >> 8) |
                       (byte)((ushort)((ushort)(_DAT_02183bb8 == 0.0) << 0xe) >> 8)) == 0x40) &&
               (DAT_02183bbc == 0)) goto LAB_005417bc;
            _DAT_02183c18 = "seek";
            _DAT_02183bb8 = 0.0;
            DAT_02183bbc = 0;
            _DAT_02183c9c = 0;
            _DAT_02183c24 = 0;
            if (local_105c != 0) break;
          } while( true );
        }
        uStackY_14 = 0x541fe5;
        FUN_0053cca8();
      }
    }
  }
  goto LAB_00540d74;
LAB_00540d25:
  uStackY_14 = 0x540d32;
  FUN_004d9d04();
  DAT_01a9ab64 = 0;
  if (iVar11 != 0) {
    uStackY_14 = 0x540d4b;
    FUN_00545814();
    uStackY_14 = 0x540d63;
    FUN_00545ac8();
    uStackY_14 = 0x540d6e;
    DAT_01a9ab54 = FUN_0053d744();
  }
LAB_00540d74:
  uStackY_14 = 0x540d90;
  FUN_0053cca8();
  if (DAT_02183ba8 != 0) {
    uStackY_14 = 0x542b19;
    iVar10 = FUN_005a386c();
    _DAT_02183c84 = iVar10 - _DAT_02183c84;
    dVar3 = (double)_DAT_02183c84;
    uStackY_14 = 0x542baf;
    FUN_0053cca8();
    if (0.0 < dVar3 * 1e-06) {
      uStackY_14 = 0x54393a;
      FUN_0053cca8();
    }
    if ((DAT_02183c90 != 0) && (DAT_02183bf0 != 0)) {
      uStackY_14 = 0x542c5a;
      FUN_0053cca8();
    }
  }
  uStackY_14 = 0x540dc0;
  FUN_0053eedc();
  if (0 < DAT_01a9abc4) {
    _DAT_02183c18 = "sub_free";
    iVar10 = 0;
    do {
      uStackY_14 = 0x540de7;
      FUN_005535a8();
      iVar10 = iVar10 + 1;
    } while (iVar10 < DAT_01a9abc4);
    DAT_01a9abc4 = 0;
  }
  DAT_021821cc = 0;
  DAT_02183aa4 = 0;
  DAT_02183aa0 = 0;
  if (DAT_01a9ab54 == 1) {
    DAT_01a9ab54 = 1;
LAB_00540f46:
    uStackY_14 = 0x540f69;
    iVar10 = FUN_00546204();
    if (iVar10 == 1) {
      DAT_01a9ab54 = 1;
    }
    else {
      uStackY_14 = 0x542cfe;
      FUN_00546060();
      DAT_01a9ab50 = 0;
    }
    DAT_01a9ab58 = 1;
LAB_00540e61:
    if (DAT_01a9ab54 == 0) {
      DAT_01a9ab54 = 1;
    }
  }
  else {
    if (DAT_01a9ab54 == -1) goto LAB_00540f46;
    if (DAT_01a9ab54 != 3) {
      if (DAT_01a9ab54 == -3) {
        DAT_01a9ab54 = -1;
        goto LAB_005432ad;
      }
      if (DAT_01a9ab54 == 4) goto LAB_005434ba;
      DAT_01a9ab54 = (uint)(DAT_01a9ab54 != -2) * 2 + -1;
      goto LAB_00540e61;
    }
    DAT_01a9ab54 = 1;
LAB_005432ad:
    if (DAT_01a9ab50 == 0) goto LAB_00540e61;
    uStackY_14 = 0x5432d4;
    iVar10 = FUN_005466b0();
    if (iVar10 != 1) {
LAB_005434ba:
      uStackY_14 = 0x5434c7;
      FUN_00546060();
      DAT_01a9ab50 = 0;
      goto LAB_00540e61;
    }
    DAT_01a9ab54 = 1;
  }
  do {
    if (DAT_01a9ab50 == 0) goto LAB_00540ed6;
    uStackY_14 = 0x540e8f;
    DAT_02183bd8 = (char *)FUN_005467a0();
    if (DAT_02183bd8 != (char *)0x0) goto LAB_00540ed6;
    uStackY_14 = 0x540eba;
    iVar10 = FUN_00546204();
  } while (iVar10 == 1);
  uStackY_14 = 0x540eca;
  FUN_00546060();
  DAT_01a9ab50 = 0;
LAB_00540ed6:
  if (DAT_02183bb0 == 0) {
    if (DAT_01a9ab50 != 0) goto LAB_00540eee;
    if (DAT_02183b84 == 0) {
      uStackY_14 = 0x543a1c;
      FUN_0053f154();
      return 1;
    }
  }
  else if (DAT_01a9ab50 != 0) goto LAB_00540eee;
  DAT_02183bd8 = (char *)0x0;
LAB_00540eee:
  DAT_01a9ab54 = 0;
  goto LAB_00540668;
}


