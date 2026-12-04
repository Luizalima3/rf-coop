// ===== 8016a0c8 FUN_8016a0c8 =====

void FUN_8016a0c8(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  iVar4 = param_2[0x40];
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar4 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar4 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar4 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar4 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    iVar4 = param_2[0x40];
    bVar2 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar4 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar4 == iVar3)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_8014ca78((int)(param_2 + 0x10a));
    }
  }
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  return;
}
