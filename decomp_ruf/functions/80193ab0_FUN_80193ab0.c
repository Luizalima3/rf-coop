// ===== 80193ab0 FUN_80193ab0 =====

uint FUN_80193ab0(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(param_1 + 0xc),param_2,(char *)0x0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}
