// ===== 80263c4c FUN_80263c4c =====

void FUN_80263c4c(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_2d8 [716];
  
  iVar1 = (param_1 + -9) / 3;
  *(uint *)(&DAT_cd006800 + iVar1 * 0x14) = *(uint *)(&DAT_cd006800 + iVar1 * 0x14) & 0x7f5 | 2;
  pcVar2 = *(code **)(&DAT_80500a30 + iVar1 * 0x40);
  if (pcVar2 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*pcVar2)(iVar1,param_2);
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  return;
}
