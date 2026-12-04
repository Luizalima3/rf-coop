// ===== 800427d0 FUN_800427d0 =====

void FUN_800427d0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  puVar2 = param_1 + 1;
  for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
    if (puVar2[1] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_2 + puVar2[1];
    }
    puVar2[1] = uVar1;
    puVar2 = puVar2 + 2;
  }
  return;
}
