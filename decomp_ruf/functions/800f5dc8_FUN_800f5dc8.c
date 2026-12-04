// ===== 800f5dc8 FUN_800f5dc8 =====

void FUN_800f5dc8(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_8007d150(param_1);
  iVar2 = *(int *)(puVar1 + 0xc);
  puVar1 = FUN_8007d150(param_2);
  if ((iVar2 == 0) || (iVar2 != *(int *)(puVar1 + 0xc))) {
    FUN_800f4884();
  }
  return;
}
