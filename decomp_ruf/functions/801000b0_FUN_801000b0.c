// ===== 801000b0 FUN_801000b0 =====

void FUN_801000b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)0x0;
  piVar3 = *(int **)(param_1 + 0xe4);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xd8); iVar1 = iVar1 + 1) {
    if (piVar3 != (int *)0x0) {
      FUN_800febe4(piVar3);
      piVar2 = (int *)piVar3[0x32];
      if (piVar3 != (int *)0x0) {
        FUN_802ed9f4((int)(piVar3 + 8),-1);
        FUN_802e5858();
        FUN_800fe40c((int)piVar3);
      }
    }
    piVar3 = piVar2;
  }
  return;
}
