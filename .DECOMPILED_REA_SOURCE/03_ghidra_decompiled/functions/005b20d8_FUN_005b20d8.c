/* FUN_005b20d8 @ 005b20d8  depth=0 */
/*   str: 0000/1001 */
/*   str: 4000/1001 */
/*   str: 0000/1001 */
/*   str: unknown fps */

void FUN_005b20d8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar1 = DAT_021ba320;
  if (DAT_021ba320 < 0x20) {
    puVar2 = malloc(10);
    (&DAT_028090e0)[iVar1] = puVar2;
    *puVar2 = 0x70666f2d;
    *(undefined2 *)(puVar2 + 1) = 0x73;
    DAT_021ba320 = iVar1 + 1;
  }
  iVar1 = DAT_021ba320;
  switch(*(undefined4 *)(param_1 + 0x224)) {
  case 0:
    if (DAT_021ba320 < 0x20) {
      puVar4 = malloc(0x14);
      (&DAT_028090e0)[iVar1] = puVar4;
      puVar6 = &DAT_01cacc40;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
      }
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 2:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(4);
      (&DAT_028090e0)[iVar1] = puVar3;
      *puVar3 = 0x3432;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 3:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(4);
      (&DAT_028090e0)[iVar1] = puVar3;
      *puVar3 = 0x3531;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 4:
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(4);
      (&DAT_028090e0)[iVar1] = puVar3;
      *puVar3 = 0x3031;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 5:
    if (DAT_021ba320 < 0x20) {
      puVar4 = malloc(0x14);
      (&DAT_028090e0)[iVar1] = puVar4;
      puVar6 = &DAT_01cacc4b;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
      }
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 6:
    if (DAT_021ba320 < 0x20) {
      puVar4 = malloc(0x14);
      (&DAT_028090e0)[iVar1] = puVar4;
      puVar6 = &DAT_01cacc56;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
      }
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 7:
    if (DAT_021ba320 < 0x20) {
      puVar2 = malloc(8);
      (&DAT_028090e0)[iVar1] = puVar2;
      *puVar2 = 0x312f3033;
      *(undefined1 *)(puVar2 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 8:
    if (DAT_021ba320 < 0x20) {
      puVar2 = malloc(8);
      (&DAT_028090e0)[iVar1] = puVar2;
      *puVar2 = 0x312f3035;
      *(undefined1 *)(puVar2 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  case 9:
    if (DAT_021ba320 < 0x20) {
      puVar2 = malloc(8);
      (&DAT_028090e0)[iVar1] = puVar2;
      *puVar2 = 0x312f3036;
      *(undefined1 *)(puVar2 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
    break;
  default:
    puts("unknown fps");
  case 1:
    iVar1 = DAT_021ba320;
    if (DAT_021ba320 < 0x20) {
      puVar3 = malloc(4);
      (&DAT_028090e0)[iVar1] = puVar3;
      *puVar3 = 0x3532;
      *(undefined1 *)(puVar3 + 1) = 0;
      DAT_021ba320 = iVar1 + 1;
    }
  }
  FUN_009793c4();
  return;
}


