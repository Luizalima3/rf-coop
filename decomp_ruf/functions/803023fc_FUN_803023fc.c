// ===== 803023fc FUN_803023fc =====

undefined4 FUN_803023fc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_1 + 0x28);
  puVar1 = (undefined4 *)FUN_8030e93c((uint)*pbVar3,*(int *)(pbVar3 + 4),(int)pbVar3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}
