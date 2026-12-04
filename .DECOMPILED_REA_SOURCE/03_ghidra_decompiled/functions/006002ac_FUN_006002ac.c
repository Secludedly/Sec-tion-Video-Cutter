/* FUN_006002ac @ 006002ac  depth=1 */

int FUN_006002ac(int param_1)

{
  undefined1 uVar1;
  HICON hIcon;
  undefined1 *puVar2;
  int *piVar3;
  size_t sVar4;
  size_t _Size;
  int iVar5;
  undefined1 *local_88;
  int local_84;
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  int local_3c;
  ushort local_36;
  ICONINFO local_30;
  
  FUN_01989f0c();
  piVar3 = DAT_021bd2e0;
  do {
    if (piVar3 == (int *)0x0) {
      if (DAT_021bd2e4 == (HIMAGELIST)0x0) {
        local_88 = (undefined1 *)0x0;
      }
      else {
        hIcon = ImageList_GetIcon(DAT_021bd2e4,param_1,0);
        GetIconInfo(hIcon,&local_30);
        GetObjectA(local_30.hbmColor,0x18,local_48);
        _Size = local_40 * local_3c;
        local_88 = malloc(_Size);
        puVar2 = local_88;
        for (sVar4 = _Size; sVar4 != 0; sVar4 = sVar4 - 1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        GetBitmapBits(local_30.hbmColor,_Size,local_88);
        if (0 < local_40) {
          local_84 = 0;
          do {
            if (0 < local_44) {
              iVar5 = 0;
              puVar2 = local_88;
              do {
                uVar1 = *puVar2;
                *puVar2 = puVar2[2];
                puVar2[2] = uVar1;
                puVar2 = puVar2 + (local_36 >> 3);
                iVar5 = iVar5 + 1;
              } while (iVar5 != local_44);
              local_88 = local_88 + (uint)(local_36 >> 3) * local_44;
            }
            local_84 = local_84 + 1;
          } while (local_84 != local_40);
        }
        local_88 = (undefined1 *)FUN_01980688();
        FUN_019baa54();
        *(undefined4 *)((int)local_88 + 0x20) = 1;
        if (hIcon != (HICON)0x0) {
          DestroyIcon(hIcon);
        }
        piVar3 = malloc(0xc);
        *piVar3 = param_1;
        piVar3[1] = (int)local_88;
        piVar3[2] = (int)DAT_021bd2e0;
        DAT_021bd2e0 = piVar3;
      }
LAB_006004db:
      FUN_0198a028();
      return (int)local_88;
    }
    if ((*piVar3 == param_1) && (local_88 = (undefined1 *)piVar3[1], local_88 != (undefined1 *)0x0))
    {
      goto LAB_006004db;
    }
    piVar3 = (int *)piVar3[2];
  } while( true );
}


