// ===== 8020c93c FUN_8020c93c =====

void FUN_8020c93c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_8020bbac((int)(param_1 + 4),*param_1,iVar2);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_8020bc98((int)(param_1 + 4),*param_1,iVar2);
    if ((-1 < iVar1) && (iVar1 <= param_2)) {
      if ((1 << iVar2 & param_1[3]) == 0) {
        param_1[3] = param_1[3] | 1 << iVar2;
        iVar1 = FUN_8020bc2c((int)(param_1 + 4),*param_1,iVar2);
        if (iVar1 != -1) {
          FUN_8010a75c(-0x7fb46260,iVar1);
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return;
}
