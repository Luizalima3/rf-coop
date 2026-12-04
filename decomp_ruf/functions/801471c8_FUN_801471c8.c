// ===== 801471c8 FUN_801471c8 =====

undefined4 FUN_801471c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xa4;
  uVar1 = 0;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 4) == 1) {
      iVar2 = (**(code **)(param_1 + 0x554))(*(undefined4 *)(param_1 + 0x54),iVar4);
      if (iVar2 == 0) {
        if (*(code **)(param_1 + 0x5a4) != (code *)0x0) {
          (**(code **)(param_1 + 0x5a4))(iVar3,1);
        }
        *(undefined4 *)(param_1 + 4) = 3;
      }
      uVar1 = 1;
    }
    else if (*(int *)(param_1 + 4) == 3) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x3c;
    param_1 = param_1 + 4;
  } while (iVar3 < 0x14);
  return uVar1;
}
