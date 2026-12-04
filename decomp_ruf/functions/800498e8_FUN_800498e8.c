// ===== 800498e8 FUN_800498e8 =====

uint FUN_800498e8(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = (uint)DAT_803c6243;
  puVar3 = *(uint **)(param_1 + 0x18);
  DAT_803c6243 = DAT_803c6243 + 1;
  FUN_80252494((uint *)(param_1 + 0x20),param_2,param_3);
  FUN_8004b464((uint *)(param_1 + 0x20),param_4);
  if (puVar3 != (uint *)0x0) {
    uVar1 = FUN_80049814(puVar3);
    FUN_802524a8(param_1 + 0x20,uVar1);
  }
  FUN_80252720((uint *)(param_1 + 0x20),uVar2);
  return uVar2;
}
