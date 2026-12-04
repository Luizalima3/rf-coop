// ===== 802fcf64 FUN_802fcf64 =====

void FUN_802fcf64(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined2 auStack_68 [46];
  
  if (DAT_80571da8 == '\0') {
    DAT_805483f0._0_1_ = 0;
    puVar2 = (undefined2 *)&DAT_80548428;
    do {
      FUN_802fc4a8((undefined1 *)puVar2);
      puVar2 = puVar2 + 0x54;
    } while (puVar2 < &DAT_805486c8);
    DAT_8054845c = 0;
    DAT_80548504 = 1;
    DAT_805485ac = 2;
    DAT_80548654 = 3;
    DAT_80571da8 = '\x01';
  }
  puVar4 = &DAT_805483f0;
  iVar1 = FUN_8024511c();
  if (0x27 < iVar1) {
    puVar3 = &DAT_80548428;
    iVar1 = 0;
    do {
      if (puVar4[0x10] == 4) {
        FUN_80245148(iVar1,auStack_68,0x28);
        FUN_802fc788();
      }
      FUN_802fc6b4((int)puVar3);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0xa8;
      puVar4 = puVar4 + 0x2a;
    } while (iVar1 < 4);
    FUN_8024520c(0x28);
  }
  return;
}
