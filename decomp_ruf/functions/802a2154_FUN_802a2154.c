// ===== 802a2154 FUN_802a2154 =====

void FUN_802a2154(undefined2 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  
  param_1[1] = (short)param_3 + 3;
  puVar5 = (undefined1 *)((int)param_1 + 0xb);
  iVar6 = 0;
  param_1[2] = 0;
  *(char *)(param_1 + 4) = (char)param_2;
  *(byte *)((int)param_1 + 9) = (byte)((uint)param_2 >> 8) | 0xfc;
  *(char *)(param_1 + 5) = (char)param_3;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar2 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar2 = true;
      }
      if ((bVar2) && (uVar7 = param_3 - 1U >> 3, 0 < param_3 + -8)) {
        do {
          puVar4 = (undefined1 *)(param_4 + iVar6);
          iVar3 = param_4 + iVar6;
          iVar6 = iVar6 + 8;
          *puVar5 = *puVar4;
          puVar5[1] = *(undefined1 *)(iVar3 + 1);
          puVar5[2] = *(undefined1 *)(iVar3 + 2);
          puVar5[3] = *(undefined1 *)(iVar3 + 3);
          puVar5[4] = *(undefined1 *)(iVar3 + 4);
          puVar5[5] = *(undefined1 *)(iVar3 + 5);
          puVar5[6] = *(undefined1 *)(iVar3 + 6);
          puVar5[7] = *(undefined1 *)(iVar3 + 7);
          puVar5 = puVar5 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    iVar3 = param_3 - iVar6;
    puVar4 = (undefined1 *)(param_4 + iVar6);
    if (iVar6 < param_3) {
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_8029db78(param_1);
  return;
}
