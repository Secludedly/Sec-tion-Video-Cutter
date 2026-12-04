/* FUN_019fc524 @ 019fc524  depth=2 */

void FUN_019fc524(int param_1,byte param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  HRGN pHVar5;
  int local_44;
  int local_40;
  tagPOINT local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  while (*(byte *)(param_1 + 0x4c) < 0xf0) {
    *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | param_2;
    param_1 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      return;
    }
    param_2 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    if (param_3 < 0) {
      param_5 = param_5 + param_3;
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_6 = param_6 + param_4;
      param_4 = 0;
    }
    iVar3 = *(int *)(param_1 + 0x18) - param_3;
    if (param_5 < iVar3) {
      iVar4 = *(int *)(param_1 + 0x1c);
      iVar3 = param_5;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x1c);
    }
    if (0 < iVar3) {
      local_40 = iVar4 - param_4;
      if (param_6 < local_40) {
        local_40 = param_6;
      }
      if (0 < local_40) {
        if ((((param_3 != 0) || (param_4 != 0)) || (iVar3 != *(int *)(param_1 + 0x18))) ||
           (iVar4 != local_40)) {
          bVar2 = *(byte *)(param_1 + 0x4d);
          if (bVar2 == 0) {
            if (*(HGDIOBJ *)(iVar1 + 0xc) != (HGDIOBJ)0x0) {
              DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
            }
            local_44 = DAT_01bd512c;
            if (DAT_01bd512c == 0) {
              local_44 = FUN_019c7760();
            }
            iVar4 = FUN_019c6ad4();
            if (iVar4 == local_44) {
              pHVar5 = CreateRectRgn(param_3,param_4,iVar3 + param_3,local_40 + param_4);
            }
            else {
              local_34 = iVar3 + param_3;
              local_28 = param_4 + local_40;
              local_3c.x = param_3;
              local_3c.y = param_4;
              local_30 = param_4;
              local_2c = local_34;
              local_24 = param_3;
              local_20 = local_28;
              LPtoDP(DAT_01be6948,&local_3c,4);
              pHVar5 = CreatePolygonRgn(&local_3c,4,1);
            }
            *(HRGN *)(iVar1 + 0xc) = pHVar5;
            *(byte *)(param_1 + 0x4d) = param_2;
          }
          else {
            if (*(int *)(iVar1 + 0xc) != 0) {
              local_44 = DAT_01bd512c;
              if (DAT_01bd512c == 0) {
                local_44 = FUN_019c7760();
              }
              iVar4 = FUN_019c6ad4();
              if (iVar4 == local_44) {
                pHVar5 = CreateRectRgn(param_3,param_4,iVar3 + param_3,local_40 + param_4);
              }
              else {
                local_34 = iVar3 + param_3;
                local_28 = param_4 + local_40;
                local_3c.x = param_3;
                local_3c.y = param_4;
                local_30 = param_4;
                local_2c = local_34;
                local_24 = param_3;
                local_20 = local_28;
                LPtoDP(DAT_01be6948,&local_3c,4);
                pHVar5 = CreatePolygonRgn(&local_3c,4,1);
              }
              CombineRgn(*(HRGN *)(iVar1 + 0xc),*(HRGN *)(iVar1 + 0xc),pHVar5,2);
              DeleteObject(pHVar5);
              bVar2 = *(byte *)(param_1 + 0x4d);
            }
            *(byte *)(param_1 + 0x4d) = param_2 | bVar2;
          }
          DAT_01bd51b4 = 1;
          return;
        }
        if (*(HGDIOBJ *)(iVar1 + 0xc) != (HGDIOBJ)0x0) {
          DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
          *(undefined4 *)(iVar1 + 0xc) = 0;
        }
        *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | param_2;
        DAT_01bd51b4 = 1;
      }
    }
  }
  return;
}


