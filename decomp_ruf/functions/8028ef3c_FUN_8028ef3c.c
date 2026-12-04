// ===== 8028ef3c FUN_8028ef3c =====

undefined4
FUN_8028ef3c(undefined1 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 auStack_128 [6];
  undefined1 auStack_122 [248];
  byte local_2a;
  
  bVar2 = 1;
  FUN_8028d2a4(auStack_128,param_1);
  FUN_8025bdf4((int)auStack_122,param_3,0x20);
  iVar3 = 0x17;
  do {
    if (param_5 == (&DAT_80348200)[bVar2]) {
      local_2a = bVar2;
      break;
    }
    bVar2 = bVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((DAT_8053d644 == (code *)0x0) || (0x17 < bVar2)) {
    uVar1 = 0xb;
  }
  else {
    (*DAT_8053d644)(4,auStack_128);
    uVar1 = 1;
  }
  return uVar1;
}
