/* FUN_00415d60 @ 00415d60  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00415d60(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  char *pcVar15;
  undefined8 uVar16;
  int *local_4c;
  uint local_48;
  uint local_44;
  uint local_38;
  int *local_20 [4];
  
  local_20[0] = *(int **)(param_1 + 0x494);
  iVar10 = *(int *)(param_1 + 0x484);
  iVar9 = *(int *)(param_1 + 0x488);
  if ((iVar10 == 0) || (iVar9 == 0)) {
    FUN_0053cca8(0xd,2,"VDec: Codec did not set sh->disp_w and sh->disp_h, trying workaround.\n");
    iVar2 = *(int *)(param_1 + 0x484);
    if (iVar2 == 0) {
      iVar2 = iVar10;
      if (iVar10 == 0) {
        iVar12 = *(int *)(param_1 + 0x488);
      }
      else {
        *(int *)(param_1 + 0x484) = iVar10;
        iVar12 = *(int *)(param_1 + 0x488);
      }
    }
    else {
      iVar12 = *(int *)(param_1 + 0x488);
    }
    if (iVar12 == 0) {
      if (iVar9 == 0) {
        iVar2 = *(int *)(param_1 + 0x484);
        iVar12 = iVar9;
      }
      else {
        *(int *)(param_1 + 0x488) = iVar9;
        iVar2 = *(int *)(param_1 + 0x484);
        iVar12 = iVar9;
      }
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar12 = iVar9;
  }
  if (iVar12 != 0) {
    iVar2 = FUN_00410718(param_1);
    if ((iVar2 < 1) && (DAT_021453c0 != 0)) {
      local_20[0] = (int *)FUN_00426354(local_20[0],&DAT_01bee8e7,0);
      *(int **)(param_1 + 0x494) = local_20[0];
    }
    local_48 = 0;
    local_38 = 0;
    local_4c = (int *)0x0;
LAB_00415e3c:
    iVar2 = FUN_0053cc70(0xd,6);
    if (iVar2 != 0) {
      FUN_0053cca8(0xd,6,"Trying filter chain:");
      for (piVar7 = local_20[0]; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[0x49]) {
        FUN_0053cca8(0xd,6,&DAT_01bee8ff,*(undefined4 *)(*piVar7 + 4));
      }
      FUN_0053cca8(0xd,6,&DAT_01bee903);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x2e0 + *(int *)(param_1 + 0x490) * 4);
    if (iVar2 == -1) {
      return 0;
    }
    uVar3 = FUN_00412638(iVar2);
    FUN_0053cca8(0xd,4,"VDec: vo config request - %d x %d (preferred colorspace: %s)\n",iVar10,iVar9
                 ,uVar3);
    uVar4 = (*(code *)local_20[0][3])(local_20[0],iVar2);
    uVar3 = FUN_00412638(iVar2);
    uVar16 = CONCAT44(uVar4,uVar3);
    uVar13 = local_44;
    FUN_0053cca8(1,7,"vo_debug: query(%s) returned 0x%X (i=%d) \n",uVar3,uVar4,local_44);
    if ((uVar4 & 2) == 0) {
      uVar5 = uVar4 & 1;
      if (uVar5 == 0) {
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        iVar12 = -1;
LAB_00416025:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if ((uVar5 != 0) && (iVar12 < 0)) {
          iVar12 = *(int *)(param_1 + 0x490);
          goto LAB_00416401;
        }
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_00416406;
LAB_00416084:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_0041641a;
LAB_004160b4:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_0041642e;
LAB_004160e4:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_00416442;
LAB_00416114:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_00416456;
LAB_00416144:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_0041646a;
LAB_00416174:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_0041647e;
LAB_004161a4:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_00416492;
LAB_004161d4:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_004164a6;
LAB_00416204:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_004164ba;
LAB_00416234:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_004164ce;
LAB_00416264:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_004164e2;
LAB_00416294:
        if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
          if (iVar2 == 0x52474208) {
            local_38 = 1;
          }
          else {
            local_38 = (uint)(iVar2 == 0x42475208);
          }
        }
        if (uVar5 != 0) goto LAB_004164f6;
      }
      else {
        iVar12 = *(int *)(param_1 + 0x490);
        if (-1 < iVar12) {
          local_48 = uVar4;
          goto LAB_00416025;
        }
LAB_00416401:
        local_48 = uVar4;
LAB_00416406:
        if (-1 < iVar12) goto LAB_00416084;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_0041641a:
        if (-1 < iVar12) goto LAB_004160b4;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_0041642e:
        if (-1 < iVar12) goto LAB_004160e4;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_00416442:
        if (-1 < iVar12) goto LAB_00416114;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_00416456:
        if (-1 < iVar12) goto LAB_00416144;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_0041646a:
        if (-1 < iVar12) goto LAB_00416174;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_0041647e:
        if (-1 < iVar12) goto LAB_004161a4;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_00416492:
        if (-1 < iVar12) goto LAB_004161d4;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_004164a6:
        if (-1 < iVar12) goto LAB_00416204;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_004164ba:
        if (-1 < iVar12) goto LAB_00416234;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_004164ce:
        if (-1 < iVar12) goto LAB_00416264;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_004164e2:
        if (-1 < iVar12) goto LAB_00416294;
        iVar12 = *(int *)(param_1 + 0x490);
        local_48 = uVar4;
LAB_004164f6:
        if (iVar12 < 0) {
          iVar12 = *(int *)(param_1 + 0x490);
          local_44 = 0x10;
          local_48 = uVar4;
          goto LAB_00415f04;
        }
      }
      if ((local_38 == 0) && ((uVar4 & 3) == 0)) {
        if (iVar2 == 0x52474208) {
          local_38 = 1;
          local_44 = 0x10;
          goto LAB_00415f04;
        }
        if (iVar2 == 0x42475208) {
          local_38 = 1;
        }
      }
      local_44 = 0x10;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x490);
      local_44 = 0;
      local_48 = uVar4;
    }
LAB_00415f04:
    bVar14 = iVar12 == 0;
    if (-1 < iVar12) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x2e0 + iVar12 * 4);
      uVar6 = FUN_00412638(uVar3);
      uVar16 = CONCAT44(iVar12,uVar6);
      FUN_0053cca8(1,4,"VDec: using %s as output csp (no %d)\n",uVar6,iVar12,uVar13);
      *(int *)(param_1 + 0x490) = iVar12;
      *(int **)(param_1 + 0x494) = local_20[0];
      if (DAT_01a91380 == 0xffffffff) {
        DAT_01a91380 = 0;
        bVar1 = *(byte *)(*(int *)(param_1 + 4) + 800 + iVar12);
        if (((bVar1 & 1) != 0) && ((bVar1 & 2) == 0)) {
          DAT_01a91380 = 1;
        }
      }
      if ((local_48 & 0x200) != 0) {
        DAT_01a91380 = DAT_01a91380 ^ 1;
      }
      if ((DAT_01a91380 != 0) && ((local_48 & 0x80) == 0)) {
        FUN_00426894(local_20,&DAT_01beeaaa,0);
        *(int **)(param_1 + 0x494) = local_20[0];
      }
      if (-1.0 < _DAT_01a91384) {
        *(float *)(param_1 + 0x474) = _DAT_01a91384;
      }
      if ((DAT_02145410 == 0) && (DAT_02145414 == 0)) {
        iVar9 = *(int *)(param_1 + 0x484);
        iVar10 = *(int *)(param_1 + 0x488);
        if (0.001 <= _DAT_02145418) {
          if (8.0 < _DAT_02145418) {
            iVar10 = (int)ROUND((_DAT_02145418 * (float)iVar10) / (float)iVar9);
            iVar9 = (int)ROUND(_DAT_02145418);
          }
          else {
            iVar9 = (int)ROUND(_DAT_02145418 * (float)iVar9);
            iVar10 = (int)ROUND(_DAT_02145418 * (float)iVar10);
          }
        }
        if (*(float *)(param_1 + 0x474) <= 0.01) {
          FUN_0053cca8(1,4,"Movie-Aspect is undefined - no prescaling applied.\n",uVar16);
        }
        else {
          FUN_0053cca8(1,4,"Movie-Aspect is %.2f:1 - prescaling to correct movie aspect.\n",
                       (double)*(float *)(param_1 + 0x474));
          FUN_0053cca8(0x29,4,"ID_VIDEO_ASPECT=%1.4f\n",(double)*(float *)(param_1 + 0x474));
          iVar2 = (int)ROUND(*(float *)(param_1 + 0x474) * (float)iVar10);
          iVar2 = iVar2 + iVar2 % 2;
          if ((iVar2 < iVar9) || (8.0 < _DAT_02145418)) {
            iVar10 = (int)ROUND((float)iVar9 * (1.0 / *(float *)(param_1 + 0x474)));
            iVar10 = iVar10 % 2 + iVar10;
          }
          else {
            iVar9 = iVar2;
          }
        }
        uVar13 = (uint)(DAT_02145404 != 0);
        uVar4 = 2;
        if (DAT_02145408 == 0) {
LAB_004167c8:
          uVar4 = 0;
        }
      }
      else {
        iVar9 = DAT_02145410;
        iVar10 = DAT_02145414;
        if (DAT_02145408 == 0) {
          if (DAT_02145410 == 0) {
            iVar9 = 1;
          }
          if (DAT_02145414 == 0) {
            iVar10 = 1;
          }
          if (iVar9 < 9) {
            iVar9 = iVar9 * *(int *)(param_1 + 0x484);
          }
          if (iVar10 < 9) {
            iVar10 = iVar10 * *(int *)(param_1 + 0x488);
          }
          uVar13 = (uint)(DAT_02145404 != 0);
          goto LAB_004167c8;
        }
        uVar13 = (uint)(DAT_02145404 != 0);
        uVar4 = 2;
      }
      uVar13 = uVar13 | uVar4 | ~-(uint)(DAT_0214540c == 0) & 4 | ~-(uint)(DAT_01a91380 == 0) & 8;
      FUN_0053cca8(1,6,"VO_VF Config (%dx%d->%dx%d,flags=%d,\'%s\',0x%X)\n",
                   *(undefined4 *)(param_1 + 0x484),*(undefined4 *)(param_1 + 0x488),iVar9,iVar10,
                   uVar13,"MPlayer",uVar3);
      iVar2 = *(int *)(param_1 + 0x484);
      local_20[0][0xc] = iVar2;
      iVar12 = *(int *)(param_1 + 0x488);
      local_20[0][0xd] = iVar12;
      uVar16 = CONCAT44(iVar10,iVar9);
      iVar10 = FUN_00426b74(local_20[0],iVar2,iVar12,iVar9,iVar10,uVar13,uVar3);
      if (iVar10 != 0) {
        *(undefined4 *)(param_1 + 0x498) = 1;
        if (DAT_01a9138c != 1000) {
          FUN_00410800(local_20[0],"gamma",DAT_01a9138c);
        }
        if (DAT_01a91390 != 1000) {
          FUN_00410800(local_20[0],"brightness",DAT_01a91390);
        }
        if (DAT_01a91394 != 1000) {
          FUN_00410800(local_20[0],"contrast",DAT_01a91394);
        }
        if (DAT_01a91398 != 1000) {
          FUN_00410800(local_20[0],"saturation",DAT_01a91398);
        }
        if (DAT_01a9139c == 1000) {
          return 1;
        }
        FUN_00410800(local_20[0],&DAT_01beebc1,DAT_01a9139c);
        return 1;
      }
      pcVar15 = "FATAL: Cannot initialize video driver.\n";
      goto LAB_00416609;
    }
    iVar2 = 6;
    pcVar15 = *(char **)(*local_20[0] + 4);
    pcVar11 = "scale";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar14 = *pcVar15 == *pcVar11;
      pcVar15 = pcVar15 + 1;
      pcVar11 = pcVar11 + 1;
    } while (bVar14);
    if (bVar14) {
      if (local_38 != 1) goto LAB_00415f84;
      FUN_0053cca8(0xd,6,"vd: Trying -vf palette...\n",uVar16,uVar13);
      local_20[0] = (int *)FUN_00426354(local_20[0],"palette",0);
      local_38 = 0xffffffff;
      goto LAB_00415e3c;
    }
    if (local_38 != 0xffffffff) {
      FUN_0053cca8(0xd,4,"Could not find matching colorspace - retrying with -vf scale...\n",uVar16,
                   uVar13);
      local_4c = (int *)FUN_00426354(local_20[0],"scale",0);
      local_20[0] = local_4c;
      goto LAB_00415e3c;
    }
LAB_00415f84:
    if (local_4c == local_20[0]) {
      local_20[0] = (int *)local_4c[0x49];
      FUN_00427090(local_4c);
    }
    piVar7 = (int *)0x0;
    piVar8 = local_20[0];
    while ((int *)piVar8[0x49] != (int *)0x0) {
      piVar7 = piVar8;
      piVar8 = (int *)piVar8[0x49];
    }
    iVar2 = (*(code *)piVar8[3])(piVar8,0x4d504553);
    if (iVar2 != 0) {
      if (piVar7 == (int *)0x0) {
        local_20[0] = (int *)FUN_00426354(piVar8,&DAT_01bee9e0,0);
      }
      else {
        iVar2 = 5;
        bVar14 = false;
        pcVar15 = *(char **)(*piVar7 + 4);
        pcVar11 = "lavc";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar14 = *pcVar15 == *pcVar11;
          pcVar15 = pcVar15 + 1;
          pcVar11 = pcVar11 + 1;
        } while (bVar14);
        if (bVar14) goto LAB_00416601;
        iVar2 = FUN_00426354(piVar8,&DAT_01bee9e0,0);
        piVar7[0x49] = iVar2;
      }
      goto LAB_00415e3c;
    }
LAB_00416601:
    pcVar15 = 
    "The selected video_out device is incompatible with this codec.\nTry appending the scale filter to your filter list,\ne.g. -vf spp,scale instead of -vf spp.\n"
    ;
LAB_00416609:
    FUN_0053cca8(1,2,pcVar15,uVar16,uVar13);
    *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  }
  return 0;
}


