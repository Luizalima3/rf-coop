// ===== 80100038 FUN_80100038 =====

void FUN_80100038(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_801000b0((int)param_1);
  iVar2 = param_1[0x3c];
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (param_1[0x35] != 0)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
  }
  return;
}
