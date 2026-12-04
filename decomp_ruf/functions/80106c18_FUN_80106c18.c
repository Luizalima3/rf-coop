// ===== 80106c18 FUN_80106c18 =====

void FUN_80106c18(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}
