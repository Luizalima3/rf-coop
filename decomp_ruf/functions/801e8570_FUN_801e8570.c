// ===== 801e8570 FUN_801e8570 =====

void FUN_801e8570(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_28 [4];
  
  iVar3 = 0;
  local_28[0] = *(int *)(param_1 + 0x348);
  iVar4 = param_1;
  do {
    iVar1 = FUN_8014a278(local_28,iVar3);
    if (iVar1 <= param_2) {
      if ((1 << iVar3 & *(uint *)(param_1 + 0x338)) == 0) {
        *(uint *)(param_1 + 0x338) = *(uint *)(param_1 + 0x338) | 1 << iVar3;
        iVar1 = FUN_8014a258(local_28,iVar3);
        if (iVar1 != -1) {
          uVar2 = FUN_8010a75c(-0x7fb46260,iVar1);
          *(undefined4 *)(iVar4 + 0x9dc) = uVar2;
        }
      }
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 0x14);
  return;
}
