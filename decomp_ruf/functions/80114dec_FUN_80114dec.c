// ===== 80114dec FUN_80114dec =====

void FUN_80114dec(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *param_1;
  do {
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    FUN_8000443c(iVar3,0,0x40);
    iVar1 = *(int *)(iVar3 + 0x48);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x30) + 8))(iVar1,1);
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x50;
  } while (iVar2 < 0x60);
  return;
}
