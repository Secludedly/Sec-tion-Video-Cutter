/* FUN_004257fc @ 004257fc  depth=2 */

uint * FUN_004257fc(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                   uint param_6)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint *puVar10;
  char *local_30;
  char *local_28;
  undefined **local_24;
  uint local_20;
  
  local_28 = (char *)((int)param_3 >> 0x10);
  if ((param_4 & 4) != 0) {
    do {
      if (param_5 == 0xffffffff) {
        param_5 = param_1[0xc];
        if (param_6 == 0xffffffff) goto LAB_0042589f;
LAB_0042587d:
        pcVar1 = (code *)param_1[5];
      }
      else {
        if (param_6 != 0xffffffff) goto LAB_0042587d;
LAB_0042589f:
        param_6 = param_1[0xd];
        pcVar1 = (code *)param_1[5];
      }
      if (pcVar1 != FUN_00425558) goto LAB_004258b1;
      param_1 = (int *)param_1[0x49];
    } while( true );
  }
  uVar7 = param_5;
  do {
    if (uVar7 == 0xffffffff) {
      uVar7 = param_1[0xc];
      if (param_6 == 0xffffffff) goto LAB_00425845;
LAB_00425829:
      pcVar1 = (code *)param_1[5];
    }
    else {
      if (param_6 != 0xffffffff) goto LAB_00425829;
LAB_00425845:
      param_6 = param_1[0xd];
      pcVar1 = (code *)param_1[5];
    }
    if (pcVar1 != FUN_00425558) goto LAB_00425851;
    param_1 = (int *)param_1[0x49];
  } while( true );
LAB_004258b1:
  uVar7 = param_5 + 0xf & 0xfffffff0;
  if ((param_3 & 0xff) < 8) goto switchD_004258bc_switchD;
switchD_004258bc_caseD_6:
  puVar10 = (uint *)0x0;
  goto LAB_00425860;
LAB_00425851:
  param_5 = uVar7;
  if (7 < (param_3 & 0xff)) goto switchD_004258bc_caseD_6;
switchD_004258bc_switchD:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(param_3 & 0xff) {
  case 0:
    puVar10 = (uint *)param_1[0x11];
    if (puVar10 == (uint *)0x0) {
      puVar10 = (uint *)FUN_00413bac(uVar7,param_6);
      param_1[0x11] = (int)puVar10;
      break;
    }
    goto LAB_004258f3;
  case 1:
    puVar10 = (uint *)param_1[0xe];
    if (puVar10 != (uint *)0x0) goto LAB_004258f3;
    puVar10 = (uint *)FUN_00413bac(uVar7,param_6);
    param_1[0xe] = (int)puVar10;
    break;
  case 2:
    puVar10 = (uint *)param_1[0x10];
    if (puVar10 != (uint *)0x0) goto LAB_004258f3;
LAB_00425c16:
    puVar10 = (uint *)FUN_00413bac(uVar7,param_6);
    param_1[0x10] = (int)puVar10;
    break;
  case 4:
    if ((param_4 & 2) == 0) {
      puVar10 = (uint *)param_1[0x10];
      if (puVar10 == (uint *)0x0) goto LAB_00425c16;
      goto LAB_004258f3;
    }
  case 3:
    local_20 = param_1[0x44];
    puVar10 = (uint *)param_1[local_20 + 0xe];
    if (puVar10 == (uint *)0x0) {
      iVar9 = FUN_00413bac(uVar7,param_6);
      param_1[local_20 + 0xe] = iVar9;
      local_20 = param_1[0x44];
      puVar10 = (uint *)param_1[local_20 + 0xe];
    }
    param_1[0x44] = local_20 ^ 1;
    break;
  case 5:
    if (local_28 == (char *)0xffffffff) {
      local_28 = (char *)0x0;
      while ((param_1[(int)local_28 + 0x12] != 0 &&
             (*(int *)(param_1[(int)local_28 + 0x12] + 0x74) != 0))) {
        local_28 = (char *)((int)local_28 + 1);
        if (local_28 == (char *)0x32) {
          return (uint *)0x0;
        }
      }
    }
    if (0x31 < local_28) {
      return (uint *)0x0;
    }
    puVar10 = (uint *)param_1[(int)local_28 + 0x12];
    if (puVar10 == (uint *)0x0) {
      puVar10 = (uint *)FUN_00413bac(uVar7,param_6);
      param_1[(int)local_28 + 0x12] = (int)puVar10;
    }
    puVar10[2] = (uint)local_28;
    break;
  case 6:
    goto switchD_004258bc_caseD_6;
  case 7:
    puVar10 = (uint *)FUN_00413bac(uVar7,param_6);
  }
  if (puVar10 != (uint *)0x0) {
LAB_004258f3:
    *(char *)(puVar10 + 1) = (char)param_3;
    puVar10[9] = param_1[0xc];
    puVar10[10] = param_1[0xd];
    uVar3 = param_4 & 0x18ff | *puVar10 & 0xcf00;
    *puVar10 = uVar3;
    if (param_1[7] == 0) {
      uVar3 = CONCAT11((char)(uVar3 >> 8),(char)(param_4 & 0x18ff)) & 0xffffefff;
      *puVar10 = uVar3;
    }
    if ((puVar10[5] != uVar7) || (puVar10[6] != param_6)) {
      if (((uVar3 & 0x4000) != 0) &&
         (((int)puVar10[5] < (int)uVar7 || ((int)puVar10[6] < (int)param_6)))) {
        FUN_012fe518(puVar10[0xb]);
        *puVar10 = *puVar10 & 0xffffbfff;
        FUN_0053cca8(0x1d,6,"vf.c: have to REALLOCATE buffer memory :(\n");
      }
      puVar10[5] = uVar7;
      puVar10[0x19] =
           (int)((uVar7 - 1) + (1 << ((byte)puVar10[0x1b] & 0x1f))) >> ((byte)puVar10[0x1b] & 0x1f);
      puVar10[6] = param_6;
      puVar10[0x1a] =
           (int)((param_6 - 1) + (1 << ((byte)puVar10[0x1c] & 0x1f))) >>
           ((byte)puVar10[0x1c] & 0x1f);
    }
    if ((char)puVar10[3] == '\0') {
      FUN_004136d0(puVar10,param_2);
    }
    uVar7 = *puVar10;
    if (((uVar7 & 0x4000) == 0) && ((char)puVar10[1] != '\0')) {
      if ((code *)param_1[4] != (code *)0x0) {
        (*(code *)param_1[4])(param_1,puVar10);
        uVar7 = *puVar10;
      }
      if ((uVar7 & 0x2000) == 0) {
        if ((char)puVar10[3] == '\0') {
          FUN_0053cca8(0xd,0,"vf_get_image: Tried to allocate a format that can not be allocated!\n"
                      );
          return (uint *)0x0;
        }
        if ((param_4 & 8) != 0) {
          if ((*puVar10 & 0x300) == 0x300) {
            uVar7 = (8 << ((byte)puVar10[0x1b] & 0x1f)) - 1;
            uVar3 = ~uVar7;
          }
          else {
            uVar3 = 0xfffffff0;
            uVar7 = 0xf;
          }
          uVar3 = uVar7 + param_5 & uVar3;
          if (puVar10[5] != uVar3) {
            uVar7 = (*(code *)param_1[3])(param_1,param_2);
            if ((uVar7 & 3) == 0) {
              FUN_0053cca8(0xd,2,"??? vf_get_image{vf->query_format(outfmt)} failed!\n");
            }
            if ((uVar7 & 0x400) != 0) {
              puVar10[5] = uVar3;
              puVar10[0x19] =
                   (int)((uVar3 - 1) + (1 << ((byte)puVar10[0x1b] & 0x1f))) >>
                   ((byte)puVar10[0x1b] & 0x1f);
            }
          }
        }
        FUN_0041329c(puVar10);
        uVar3 = puVar10[6];
        uVar2 = puVar10[5];
        uVar7 = *puVar10;
        if ((uVar7 & 0x100) == 0) {
          if (0 < (int)uVar3) {
            iVar9 = 0;
            puVar8 = (undefined1 *)puVar10[0xb];
            if ((uVar7 & 0x200) == 0) goto LAB_00425b16;
            do {
              iVar6 = (byte)((byte)puVar10[3] >> 3) * uVar2;
              if (iVar6 < 0) {
                iVar6 = iVar6 + 3;
              }
              iVar6 = iVar6 >> 2;
              if ((uVar7 & 0x400) == 0) {
                if (iVar6 + -3 < 1) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  do {
                    *(undefined4 *)(puVar8 + iVar4 * 4 + 0xc) = 0x80008000;
                    *(undefined4 *)(puVar8 + iVar4 * 4 + 8) = 0x80008000;
                    *(undefined4 *)(puVar8 + iVar4 * 4 + 4) = 0x80008000;
                    *(undefined4 *)(puVar8 + iVar4 * 4) = 0x80008000;
                    iVar4 = iVar4 + 4;
                  } while (iVar4 < iVar6 + -3);
                  iVar4 = (iVar6 - 4U & 0xfffffffc) + 4;
                }
                for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
                  *(undefined4 *)(puVar8 + iVar4 * 4) = 0x80008000;
                }
              }
              else {
                if (iVar6 + -3 < 1) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  do {
                    *(undefined4 *)(puVar8 + iVar4 * 4 + 0xc) = 0x800080;
                    *(undefined4 *)(puVar8 + iVar4 * 4 + 8) = 0x800080;
                    *(undefined4 *)(puVar8 + iVar4 * 4 + 4) = 0x800080;
                    *(undefined4 *)(puVar8 + iVar4 * 4) = 0x800080;
                    iVar4 = iVar4 + 4;
                  } while (iVar4 < iVar6 + -3);
                  iVar4 = (iVar6 - 4U & 0xfffffffc) + 4;
                }
                for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
                  *(undefined4 *)(puVar8 + iVar4 * 4) = 0x800080;
                }
              }
              while( true ) {
                iVar9 = iVar9 + 1;
                if ((int)uVar3 <= iVar9) {
                  uVar7 = *puVar10;
                  goto LAB_00425c3c;
                }
                uVar7 = *puVar10;
                puVar8 = (undefined1 *)(puVar10[0xf] * iVar9 + puVar10[0xb]);
                if ((uVar7 & 0x200) != 0) break;
LAB_00425b16:
                for (iVar6 = (byte)((byte)puVar10[3] >> 3) * uVar2; iVar6 != 0; iVar6 = iVar6 + -1)
                {
                  *puVar8 = 0;
                  puVar8 = puVar8 + 1;
                }
              }
            } while( true );
          }
        }
        else {
          iVar6 = (uVar3 & 1) + uVar3;
          puVar8 = (undefined1 *)puVar10[0xb];
          for (iVar9 = puVar10[0xf] * iVar6; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined1 *)puVar10[0xc];
          for (iVar9 = puVar10[0x10] * (iVar6 >> ((byte)puVar10[0x1c] & 0x1f)); iVar9 != 0;
              iVar9 = iVar9 + -1) {
            *puVar8 = 0x80;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined1 *)puVar10[0xd];
          for (iVar9 = puVar10[0x11] * (iVar6 >> ((byte)puVar10[0x1c] & 0x1f)); iVar9 != 0;
              iVar9 = iVar9 + -1) {
            *puVar8 = 0x80;
            puVar8 = puVar8 + 1;
          }
          uVar7 = *puVar10;
        }
      }
    }
LAB_00425c3c:
    if (((uVar7 & 0x1000) != 0) && ((code *)param_1[6] != (code *)0x0)) {
      (*(code *)param_1[6])(param_1,puVar10);
      uVar7 = *puVar10;
    }
    if ((uVar7 & 0x8000) == 0) {
      iVar9 = puVar10[5] * puVar10[6] * (uint)(byte)puVar10[3];
      if (iVar9 < 0) {
        iVar9 = iVar9 + 7;
      }
      if ((uVar7 & 0x100) == 0) {
        local_30 = "packed";
      }
      else {
        local_30 = "planar";
      }
      if ((uVar7 & 0x200) == 0) {
        if ((uVar7 & 0x400) == 0) {
          local_24 = &PTR_DAT_01bf300e;
        }
        else {
          local_24 = (undefined **)&DAT_01bf3016;
        }
      }
      else {
        local_24 = (undefined **)&DAT_01bf3012;
      }
      if ((uVar7 & 0x1000) == 0) {
        local_28 = "";
      }
      else {
        local_28 = " (slices)";
      }
      if ((char)puVar10[1] == '\0') {
        pcVar5 = "Exporting";
      }
      else if ((uVar7 & 0x2000) == 0) {
        pcVar5 = "Allocating";
      }
      else {
        pcVar5 = "Direct Rendering";
      }
      FUN_0053cca8(0xd,6,"*** [%s] %s%s mp_image_t, %dx%dx%dbpp %s %s, %d bytes\n",
                   *(undefined4 *)(*param_1 + 4),pcVar5,local_28,puVar10[5],puVar10[6],
                   (uint)(byte)puVar10[3],local_24,local_30,iVar9 >> 3);
      FUN_0053cca8(0xd,7,
                   "(imgfmt: %x, planes: %p,%p,%p strides: %d,%d,%d, chroma: %dx%d, shift: h:%d,v:%d)\n"
                   ,puVar10[4],puVar10[0xb],puVar10[0xc],puVar10[0xd],puVar10[0xf],puVar10[0x10],
                   puVar10[0x11],puVar10[0x19],puVar10[0x1a],puVar10[0x1b],puVar10[0x1c]);
      *puVar10 = *puVar10 | 0x8000;
    }
    puVar10[0x13] = 0;
  }
LAB_00425860:
  puVar10[0x1d] = puVar10[0x1d] + 1;
  return puVar10;
}


