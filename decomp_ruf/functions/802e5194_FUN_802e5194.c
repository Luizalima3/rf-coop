// ===== 802e5194 FUN_802e5194 =====

int * FUN_802e5194(int param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(param_1 + 0xb4) + 0xc);
  }
  if (piVar5 != (int *)0x0) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb4) + 8);
    for (iVar4 = 0; iVar4 < (int)(uint)uVar1; iVar4 = iVar4 + 1) {
      if (*piVar5 == 0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = (uint *)((int)piVar5 + *piVar5);
      }
      iVar2 = FUN_8025beb0(param_2,puVar3);
      if (iVar2 == 0) {
        return piVar5;
      }
      piVar5 = piVar5 + 3;
    }
  }
  return (int *)0x0;
}
