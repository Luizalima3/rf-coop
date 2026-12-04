// ===== 802a150c FUN_802a150c =====

void FUN_802a150c(undefined2 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = FUN_802550d4(param_2);
  uVar6 = iVar2 + 1U & 0xffff;
  param_1[1] = 0xfb;
  puVar5 = (undefined1 *)((int)param_1 + 0xb);
  param_1[2] = 0;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 4) = 0x13;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 0xf8;
  if (uVar6 != 0) {
    if (((8 < uVar6) && (uVar6 < 0x7fffffff)) && (uVar7 = uVar6 - 1 >> 3, 0 < (int)(uVar6 - 8))) {
      do {
        puVar4 = (undefined1 *)(param_2 + iVar2);
        iVar3 = param_2 + iVar2;
        iVar2 = iVar2 + 8;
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
    iVar3 = uVar6 - iVar2;
    puVar4 = (undefined1 *)(param_2 + iVar2);
    if (iVar2 < (int)uVar6) {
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
