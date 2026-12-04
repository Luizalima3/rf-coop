// ===== 801c9160 FUN_801c9160 =====

undefined4 FUN_801c9160(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2[1] == 1) && ((int *)*param_2 != (int *)0x0)) {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x19c))();
    iVar3 = -1;
    iVar4 = 1;
    switch(uVar2) {
    case 0x59:
    case 0x72:
    case 0x77:
      iVar1 = *(int *)(param_1 + 0x1dec) + 1;
      *(int *)(param_1 + 0x1dec) = iVar1;
      if (iVar1 == 8) {
        iVar3 = 2;
        *(undefined4 *)(param_1 + 0x1dec) = 0;
        iVar4 = 4;
      }
      break;
    case 0x5c:
    case 0x73:
    case 0x78:
      iVar1 = *(int *)(param_1 + 0x1df0) + 1;
      *(int *)(param_1 + 0x1df0) = iVar1;
      if (iVar1 == 2) {
        iVar3 = 3;
        *(undefined4 *)(param_1 + 0x1df0) = 0;
        iVar4 = 0x10;
      }
      break;
    case 0x5d:
    case 0x74:
    case 0x79:
      iVar1 = *(int *)(param_1 + 0x1df4) + 1;
      *(int *)(param_1 + 0x1df4) = iVar1;
      if (iVar1 == 4) {
        iVar3 = 1;
        *(undefined4 *)(param_1 + 0x1df4) = 0;
        iVar4 = 2;
      }
      break;
    case 0x5e:
    case 0x75:
    case 0x7a:
      iVar1 = *(int *)(param_1 + 0x1df8) + 1;
      *(int *)(param_1 + 0x1df8) = iVar1;
      if (iVar1 == 0x10) {
        iVar3 = 4;
        *(undefined4 *)(param_1 + 0x1df8) = 0;
        iVar4 = 1;
      }
    }
    if (iVar3 != -1) {
      if (iVar3 == 4) {
        FUN_800b31a0(param_1,0x29);
      }
      else {
        FUN_801c8eb8(param_1,iVar3,iVar4);
        FUN_800b31a0(param_1,0x2a);
      }
    }
  }
  return 1;
}
