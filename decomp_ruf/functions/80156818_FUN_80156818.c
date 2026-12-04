// ===== 80156818 FUN_80156818 =====

void FUN_80156818(int param_1,uint param_2,undefined1 param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  pwVar1 = FUN_801412f8(0xb,param_2,(int *)0x0);
  iVar2 = FUN_800c8cc4(-0x7fb63b00,param_1);
  iVar3 = FUN_80097da4();
  FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc97220,iVar2);
  puVar4 = FUN_80052c3c();
  FUN_800ce3e4(DAT_803d2a48,(ushort *)(puVar4 + 0x90),(ushort *)pwVar1,0x400);
  FUN_80052ea0((int)(puVar4 + 0x90),2,0xffffffff,0,0x80,param_3,3);
  return;
}
