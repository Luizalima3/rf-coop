// ===== 800dd46c FUN_800dd46c =====

void FUN_800dd46c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_8014d88c(0xc,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *param_1;
    puVar2[1] = &DAT_803569ec;
    uVar1 = param_1[2];
    *puVar2 = uVar3;
    puVar2[1] = &DAT_80356a38;
    puVar2[2] = uVar1;
  }
  return;
}
