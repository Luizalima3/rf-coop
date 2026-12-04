// ===== 8025bc84 FUN_8025bc84 =====

undefined4 FUN_8025bc84(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if ((param_1 < 1) || (7 < param_1)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (param_1 + -1) * 4;
    pcVar3 = *(code **)(&DAT_80500a10 + iVar1);
    if ((pcVar3 == (code *)0x1) ||
       ((*(undefined4 *)(&DAT_80500a10 + iVar1) = 0, pcVar3 == (code *)0x0 && (param_1 == 1)))) {
      uVar2 = 0;
    }
    else {
      if (pcVar3 == (code *)0x0) {
        FUN_802336f4();
      }
      (*pcVar3)(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}
