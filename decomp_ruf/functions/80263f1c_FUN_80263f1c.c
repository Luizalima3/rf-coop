// ===== 80263f1c FUN_80263f1c =====

void FUN_80263f1c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_2d8 [712];
  
  iVar2 = (param_1 + -0xb) / 3;
  FUN_8022c640(0x500000 >> iVar2 * 3);
  iVar1 = iVar2 * 0x40;
  pcVar3 = *(code **)(&DAT_80500a38 + iVar1);
  *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffff7;
  if (pcVar3 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    *(undefined4 *)(&DAT_80500a38 + iVar1) = 0;
    (*pcVar3)(iVar2,param_2);
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  return;
}
