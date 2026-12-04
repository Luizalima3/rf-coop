// ===== 8003df80 FUN_8003df80 =====

void FUN_8003df80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar3 = param_1;
  do {
    iVar1 = FUN_80032054(*(int *)(iVar3 + 0x34),param_2);
    iVar2 = iVar2 + 1;
    *(int *)(iVar3 + 0x34) = iVar1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 8);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar3;
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < *(char *)(param_1 + 0x17); iVar3 = iVar3 + 1) {
    FUN_8003dec8((short *)(*(int *)(param_1 + 0x18) + iVar2),param_2);
    iVar2 = iVar2 + 0x10;
  }
  return;
}
