// ===== 80161594 FUN_80161594 =====

void FUN_80161594(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_80255a0c();
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_802547e8(0);
    FUN_80250e3c(2);
    FUN_802537d4(0,0x11,0);
    iVar1 = DAT_805710ec;
    DAT_805710e8 = 0;
    FUN_8004e22c(0);
    DAT_805710ec = 0;
    FUN_8003d790(0);
    DAT_803d2704 = 0;
    FUN_8003d7b0(DAT_803d26d8,0);
    DAT_803d277c = 0;
    FUN_8003d7b0(DAT_803d2758,0);
    FUN_8005768c(-0x7fc2d988,2);
    DAT_803d27a0 = piVar2[0x55];
    DAT_803d27a4 = piVar2[0x56];
    DAT_803d27a8 = piVar2[0x57];
    DAT_803d27ac = piVar2[0x58];
    FUN_8004a4fc((float *)&DAT_803d27a0);
    FUN_8004d368(piVar2 + 7,2);
    FUN_80044e50(4,0);
    while (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar3;
      piVar2 = (int *)puVar3[2];
      FUN_800515dc(piVar2);
      FUN_80253f64(1,3,1);
      FUN_80250e3c(2);
      FUN_800518b8(piVar2,7);
      puVar3 = puVar4;
    }
    DAT_805710ec = iVar1;
    FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
  }
  FUN_80255a58();
  return;
}
