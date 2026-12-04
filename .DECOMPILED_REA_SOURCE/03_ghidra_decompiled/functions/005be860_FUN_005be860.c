/* FUN_005be860 @ 005be860  depth=0 */
/*   str: 1st.gop.ts */
/*   str: 1st.gop.mpg */
/*   str: mux.1st.pack.lst */
/*   str: org.tab.pack.lst */
/*   str: org.1st.pack.lst */
/*   str: org.pre.pack.lst */
/*   str: org.end.pack.lst */
/*   str: pre.part.ts */
/*   str: pre.part.mpg */
/*   str: enc.pre.pack.lst */
/*   str: end.part.ts */
/*   str: end.part.mpg */
/*   str: enc.end.pack.lst */
/*   str: first sec is %d\n */
/*   str: shut_down_when_done!!! */
/*   str: FixFileThreadFunction () 0 */
/*   str: about to end */
/*   str: user cancelled fixing */
/*   str: FixFileThreadFunction () 1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005be860(char *param_1)

{
  float fVar1;
  FILE *_File;
  char *_Filename;
  FILE *_File_00;
  FILE *_File_01;
  int iVar2;
  void *_DstBuf;
  size_t sVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  int local_cc;
  int local_c8;
  float local_c4;
  uint local_bc;
  uint local_b4;
  int iStack_b0;
  size_t local_ac;
  int local_a8;
  undefined1 local_8c [8];
  undefined4 local_84 [2];
  int local_7c;
  int local_78;
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  puts("FixFileThreadFunction () 0");
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  _Filename = param_1 + 0x104;
  _File_00 = fopen(_Filename,"wb");
  if (_File_00 == (FILE *)0x0) {
    _File_01 = (FILE *)0x0;
    local_c4 = 0.0;
  }
  else {
    _File_01 = fopen(param_1,"rb");
    if (_File_01 == (FILE *)0x0) {
      local_c4 = 0.0;
      local_bc = 1;
    }
    else {
      FUN_0198afe0(_File_01,0,0,2);
      iVar2 = fgetpos(_File_01,(fpos_t *)&local_7c);
      if (iVar2 == 0) {
        local_cc = local_7c;
        local_c8 = local_78;
        lVar6 = FUN_01989464(local_7c,local_78,2000000,0);
        local_ac = local_7c + -1;
        local_a8 = local_78 + -1 + (uint)(local_7c != 0);
      }
      else {
        local_ac = -2;
        local_a8 = -1;
        lVar6 = 0;
        local_cc = -1;
        local_c8 = -1;
      }
      fclose(_File_01);
      local_c4 = (float)lVar6;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0xffffffff;
      local_40 = 0xffffffff;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_54 = 0xffffffff;
      local_50 = 0xffffffff;
      local_20[0] = 0;
      local_24 = 0;
      local_5c = 0xffffffff;
      local_58 = 0xffffffff;
      local_64 = 0xffffffff;
      local_60 = 0xffffffff;
      local_28 = 0;
      local_bc = FUN_005c34f0(param_1,0,0,local_ac,local_a8,&local_44,&local_54,&local_4c,&local_24,
                              &local_5c,&local_64,local_20,local_6c,local_74,&local_28,&DAT_0280916c
                              ,&DAT_02809164,&DAT_02809160,&DAT_02809168,&DAT_01a9b9e0,&local_34,
                              local_3c);
      if (local_bc == 0) {
        FUN_005d5704(local_34,local_30);
        bVar5 = DAT_02809160 == 0xc0;
        if (bVar5) {
          local_b4 = 4;
          local_ac = 4;
        }
        else {
          local_b4 = 0;
          local_ac = 0;
        }
        if (DAT_0280916c == 1) {
          local_bc = (uint)(DAT_02809164 != 1);
        }
        else {
          local_bc = 1;
        }
        if (((DAT_02809160 != 0xbc) && (DAT_02809160 != 0xc0)) && (DAT_02809160 != 0xcc)) {
          local_bc = 1;
        }
        _File_01 = fopen(param_1,"rb");
        if (_File_01 != (FILE *)0x0) {
          if (local_bc == 0) {
            _DstBuf = malloc(0x1000);
            DAT_021ba3bc = malloc(0x100000);
            DAT_021ba3c0 = 0;
            FUN_0198af30(local_84,local_8c);
            _DAT_021ba704 = local_84[0];
            printf("first sec is %d\n",local_84[0]);
            if (bVar5) {
              fread(_DstBuf,1,local_ac,_File_01);
              fwrite(_DstBuf,1,local_ac,_File_00);
            }
            else {
              local_b4 = 0;
            }
            iStack_b0 = 0;
            DAT_021ba4bc = 1;
            DAT_01a9bdc0 = 0xffffffff;
            DAT_01a9bdc4 = 0xffffffff;
            DAT_01a9b9bc = DAT_02809168;
            DAT_01a9b9c8 = 0;
            DAT_01a9b9cc = 0;
            DAT_01a9b9c0 = 0xffffffff;
            DAT_01a9b9c4 = 0xffffffff;
            FUN_005013b0();
            local_ac = 0;
            uVar4 = local_b4;
            do {
              sVar3 = fread(_DstBuf,1,0x1000,_File_01);
              if ((sVar3 != 0x1000) && (puts("about to end"), (int)sVar3 < 1)) {
                bVar5 = false;
                goto LAB_005bf057;
              }
              bVar5 = CARRY4(uVar4,sVar3);
              uVar4 = uVar4 + sVar3;
              iStack_b0 = iStack_b0 + ((int)sVar3 >> 0x1f) + (uint)bVar5;
              FUN_005be6d8(_DstBuf,sVar3,0,0,_File_00);
              if ((int)local_ac % 10 == 0) {
                iVar2 = FUN_01989464((int)((ulonglong)uVar4 * 100),
                                     (int)((ulonglong)uVar4 * 100 >> 0x20) + iStack_b0 * 100,
                                     local_cc,local_c8);
                if (iVar2 < 100) {
                  if (0 < iVar2) goto LAB_005bf119;
                  local_b4 = 1;
                  fVar1 = 1.0;
                  iVar2 = 1;
                }
                else {
                  iVar2 = 99;
LAB_005bf119:
                  fVar1 = (float)iVar2;
                  local_b4 = iVar2 % 5;
                }
                if (DAT_021ba384 != (code *)0x0) {
                  (*DAT_021ba384)(param_1,_Filename,(fVar1 * local_c4) / 100.0,iVar2,0);
                }
                if (local_b4 == 0) {
                  FUN_005f0558();
                }
              }
              if (DAT_021ba400 == 1) goto LAB_005bf1b8;
              if (DAT_021ba3fc == 1) {
                DAT_021ba3f4 = 1;
                do {
                  FUN_005a3894(10000);
                  FUN_005f0558();
                  if (DAT_021ba400 == 1) {
                    DAT_021ba3f4 = 0;
                    bVar5 = true;
                    goto LAB_005bf057;
                  }
                } while (DAT_021ba3fc != 0);
                DAT_021ba3f4 = 0;
              }
              local_ac = local_ac + 1;
            } while( true );
          }
          local_bc = 1;
          bVar5 = false;
          goto LAB_005beaaa;
        }
        local_bc = 1;
      }
    }
    if (_File_00 != (FILE *)0x0) {
      bVar5 = false;
      goto LAB_005beaaa;
    }
  }
  bVar5 = false;
  goto LAB_005beac0;
LAB_005bf1b8:
  puts("user cancelled fixing");
  bVar5 = true;
LAB_005bf057:
  FUN_005be6d8(0,0,0,0,_File_00);
  free(DAT_021ba3bc);
  DAT_021ba3bc = (void *)0x0;
  DAT_021ba3c0 = 0;
  free(_DstBuf);
  FUN_0050129c(_File_00,DAT_02809160);
  FUN_004fd8fc();
  DAT_021ba4bc = 0;
LAB_005beaaa:
  fclose(_File_00);
  if (local_bc != 0) {
    remove(_Filename);
  }
LAB_005beac0:
  if (_File_01 != (FILE *)0x0) {
    fclose(_File_01);
  }
  remove("org.tab.pack.lst");
  remove("org.pre.pack.lst");
  remove("org.1st.pack.lst");
  remove("org.end.pack.lst");
  remove("pre.part.ts");
  remove("pre.part.mpg");
  remove("enc.pre.pack.lst");
  remove("1st.gop.ts");
  remove("1st.gop.mpg");
  remove("mux.1st.pack.lst");
  remove("end.part.ts");
  remove("end.part.mpg");
  remove("enc.end.pack.lst");
  if (DAT_021ba384 != (code *)0x0) {
    (*DAT_021ba384)(DAT_021ba130,_Filename,local_c4,100,1);
  }
  if (DAT_021ba3b8 == 0) {
    FUN_005f06d0(DAT_021ba130);
  }
  if (!bVar5) {
    if (DAT_021ba384 != (code *)0x0) {
      (*DAT_021ba384)(DAT_021ba130,_Filename,local_c4,0x3e9,1);
    }
    if (DAT_021ba3b8 != 0) {
      puts("shut_down_when_done!!!");
      FUN_005f0700();
    }
  }
  DAT_021ba3f8 = 1;
  puts("FixFileThreadFunction () 1");
  fflush(_File);
  return 0;
}


