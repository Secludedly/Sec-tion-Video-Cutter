/* FUN_0054be44 @ 0054be44  depth=2 */

void * FUN_0054be44(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   int param_5)

{
  char cVar1;
  ushort uVar2;
  void *pvVar3;
  char *_Memory;
  char *pcVar4;
  undefined4 uVar5;
  ushort uVar7;
  uint uVar6;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  bool bVar12;
  undefined1 uVar13;
  byte local_20;
  byte local_1f;
  
  pvVar3 = calloc(1,0x10c);
  if (pvVar3 == (void *)0x0) {
    FUN_0053cca8(0x1a,0,"FATAL: spudec_init: calloc");
  }
  else {
    *(undefined4 *)((int)pvVar3 + 0x4c) = param_3;
    if (param_1 == (undefined4 *)0x0) {
      *(undefined4 *)((int)pvVar3 + 0xf4) = 1;
    }
    else {
      puVar10 = (undefined4 *)((int)pvVar3 + 8);
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *param_1;
        param_1 = param_1 + 1;
        puVar10 = puVar10 + 1;
      }
    }
    if (param_4 != (char *)0x0) {
      if (param_5 == 0x40) {
        uVar2 = (ushort)*(undefined4 *)param_4;
        uVar7 = (ushort)((uint)*(undefined4 *)param_4 >> 0x10);
        *(uint *)((int)pvVar3 + 8) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 4);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 4) >> 0x10);
        *(uint *)((int)pvVar3 + 0xc) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 8);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 8) >> 0x10);
        *(uint *)((int)pvVar3 + 0x10) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0xc);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0xc) >> 0x10);
        *(uint *)((int)pvVar3 + 0x14) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x10);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x10) >> 0x10);
        *(uint *)((int)pvVar3 + 0x18) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x14);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x14) >> 0x10);
        *(uint *)((int)pvVar3 + 0x1c) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x18);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x18) >> 0x10);
        *(uint *)((int)pvVar3 + 0x20) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x1c);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x1c) >> 0x10);
        *(uint *)((int)pvVar3 + 0x24) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x20);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x20) >> 0x10);
        *(uint *)((int)pvVar3 + 0x28) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x24);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x24) >> 0x10);
        *(uint *)((int)pvVar3 + 0x2c) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x28);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x28) >> 0x10);
        *(uint *)((int)pvVar3 + 0x30) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x2c);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x2c) >> 0x10);
        *(uint *)((int)pvVar3 + 0x34) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x30);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x30) >> 0x10);
        *(uint *)((int)pvVar3 + 0x38) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x34);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x34) >> 0x10);
        *(uint *)((int)pvVar3 + 0x3c) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x38);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x38) >> 0x10);
        *(uint *)((int)pvVar3 + 0x40) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        uVar2 = (ushort)*(undefined4 *)(param_4 + 0x3c);
        uVar7 = (ushort)((uint)*(undefined4 *)(param_4 + 0x3c) >> 0x10);
        *(uint *)((int)pvVar3 + 0x44) = CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar7 << 8 | uVar7 >> 8);
        *(undefined4 *)((int)pvVar3 + 0xf4) = 0;
      }
      else {
        _Memory = malloc(param_5 + 1);
        if (_Memory != (char *)0x0) {
          pcVar9 = _Memory;
          for (iVar8 = param_5; iVar8 != 0; iVar8 = iVar8 + -1) {
            *pcVar9 = *param_4;
            param_4 = param_4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          _Memory[param_5] = '\0';
          cVar1 = *_Memory;
          pcVar9 = _Memory;
          do {
            uVar13 = cVar1 == '#';
            if (!(bool)uVar13) {
              iVar8 = 6;
              pcVar4 = pcVar9;
              pcVar11 = "size: ";
              do {
                if (iVar8 == 0) break;
                iVar8 = iVar8 + -1;
                uVar13 = *pcVar4 == *pcVar11;
                pcVar4 = pcVar4 + 1;
                pcVar11 = pcVar11 + 1;
              } while ((bool)uVar13);
              if ((bool)uVar13) {
                sscanf(pcVar9 + 6,"%dx%d",(int)pvVar3 + 0x48,(int)pvVar3 + 0x4c);
                iVar8 = 9;
                pcVar4 = pcVar9;
                pcVar11 = "palette: ";
                do {
                  if (iVar8 == 0) break;
                  iVar8 = iVar8 + -1;
                  uVar13 = *pcVar4 == *pcVar11;
                  pcVar4 = pcVar4 + 1;
                  pcVar11 = pcVar11 + 1;
                } while ((bool)uVar13);
                if ((bool)uVar13) {
LAB_0054bfd9:
                  iVar8 = sscanf(pcVar9 + 9,
                                 "%x, %x, %x, %x, %x, %x, %x, %x, %x, %x, %x, %x, %x, %x, %x, %x",
                                 (int)pvVar3 + 8,(int)pvVar3 + 0xc,(int)pvVar3 + 0x10,
                                 (int)pvVar3 + 0x14,(int)pvVar3 + 0x18,(int)pvVar3 + 0x1c,
                                 (int)pvVar3 + 0x20,(int)pvVar3 + 0x24,(int)pvVar3 + 0x28,
                                 (int)pvVar3 + 0x2c,(int)pvVar3 + 0x30,(int)pvVar3 + 0x34,
                                 (int)pvVar3 + 0x38,(int)pvVar3 + 0x3c,(int)pvVar3 + 0x40,
                                 (int)pvVar3 + 0x44);
                  if (iVar8 == 0x10) {
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 8));
                    *(undefined4 *)((int)pvVar3 + 8) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0xc));
                    *(undefined4 *)((int)pvVar3 + 0xc) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x10));
                    *(undefined4 *)((int)pvVar3 + 0x10) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x14));
                    *(undefined4 *)((int)pvVar3 + 0x14) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x18));
                    *(undefined4 *)((int)pvVar3 + 0x18) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x1c));
                    *(undefined4 *)((int)pvVar3 + 0x1c) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x20));
                    *(undefined4 *)((int)pvVar3 + 0x20) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x24));
                    *(undefined4 *)((int)pvVar3 + 0x24) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x28));
                    *(undefined4 *)((int)pvVar3 + 0x28) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x2c));
                    *(undefined4 *)((int)pvVar3 + 0x2c) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x30));
                    *(undefined4 *)((int)pvVar3 + 0x30) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x34));
                    *(undefined4 *)((int)pvVar3 + 0x34) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x38));
                    *(undefined4 *)((int)pvVar3 + 0x38) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x3c));
                    *(undefined4 *)((int)pvVar3 + 0x3c) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x40));
                    *(undefined4 *)((int)pvVar3 + 0x40) = uVar5;
                    uVar5 = FUN_00554044(*(undefined4 *)((int)pvVar3 + 0x44));
                    *(undefined4 *)((int)pvVar3 + 0x44) = uVar5;
                    *(undefined4 *)((int)pvVar3 + 0xf4) = 0;
                  }
                }
              }
              else {
                iVar8 = 9;
                pcVar4 = pcVar9;
                pcVar11 = "palette: ";
                do {
                  if (iVar8 == 0) break;
                  iVar8 = iVar8 + -1;
                  uVar13 = *pcVar4 == *pcVar11;
                  pcVar4 = pcVar4 + 1;
                  pcVar11 = pcVar11 + 1;
                } while ((bool)uVar13);
                if ((bool)uVar13) goto LAB_0054bfd9;
              }
              iVar8 = _strnicmp(pcVar9,"forced subs: on",0xf);
              bVar12 = iVar8 == 0;
              if (bVar12) {
                *(undefined4 *)((int)pvVar3 + 0x104) = 1;
              }
              iVar8 = 0x1a;
              pcVar4 = pcVar9;
              pcVar11 = "custom colors: ON, tridx: ";
              do {
                if (iVar8 == 0) break;
                iVar8 = iVar8 + -1;
                bVar12 = *pcVar4 == *pcVar11;
                pcVar4 = pcVar4 + 1;
                pcVar11 = pcVar11 + 1;
              } while (bVar12);
              if (bVar12) {
                iVar8 = sscanf(pcVar9 + 0x1a,"%x, colors: %x, %x, %x, %x",&local_20,
                               (int)pvVar3 + 0x84,(int)pvVar3 + 0x88,(int)pvVar3 + 0x8c,
                               (int)pvVar3 + 0x90);
                if (iVar8 == 5) {
                  uVar6 = FUN_00554174(*(undefined4 *)((int)pvVar3 + 0x84));
                  *(uint *)((int)pvVar3 + 0x84) = uVar6;
                  if ((local_1f & 0x10) != 0) {
                    *(uint *)((int)pvVar3 + 0x84) = uVar6 | 0x80000000;
                  }
                  uVar6 = FUN_00554174(*(undefined4 *)((int)pvVar3 + 0x88));
                  *(uint *)((int)pvVar3 + 0x88) = uVar6;
                  if ((local_1f & 1) != 0) {
                    *(uint *)((int)pvVar3 + 0x88) = uVar6 | 0x80000000;
                  }
                  uVar6 = FUN_00554174(*(undefined4 *)((int)pvVar3 + 0x8c));
                  *(uint *)((int)pvVar3 + 0x8c) = uVar6;
                  if ((local_20 & 0x10) != 0) {
                    *(uint *)((int)pvVar3 + 0x8c) = uVar6 | 0x80000000;
                  }
                  uVar6 = FUN_00554174(*(undefined4 *)((int)pvVar3 + 0x90));
                  *(uint *)((int)pvVar3 + 0x90) = uVar6;
                  if ((local_20 & 1) != 0) {
                    *(uint *)((int)pvVar3 + 0x90) = uVar6 | 0x80000000;
                  }
                  *(undefined4 *)((int)pvVar3 + 0x94) = 1;
                }
              }
            }
            pcVar4 = strchr(pcVar9,10);
            if (pcVar4 == (char *)0x0) break;
            pcVar9 = pcVar4 + 1;
            cVar1 = pcVar4[1];
          } while (cVar1 != '\0');
          free(_Memory);
        }
      }
    }
    if ((*(uint *)((int)pvVar3 + 0x48) < 0x2d1) &&
       (uVar6 = *(uint *)((int)pvVar3 + 0x4c), uVar6 < 0x241)) {
      *(undefined4 *)((int)pvVar3 + 0x48) = 0x2d0;
      if ((uVar6 == 0x1e0) || (uVar6 == 0xf0)) {
        *(undefined4 *)((int)pvVar3 + 0x4c) = 0x1e0;
        return pvVar3;
      }
      *(undefined4 *)((int)pvVar3 + 0x4c) = 0x240;
    }
  }
  return pvVar3;
}


