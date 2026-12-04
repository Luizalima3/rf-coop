// ===== 8004004c FUN_8004004c =====

void FUN_8004004c(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  
  iVar1 = FUN_8004a8b8();
  if (iVar1 == 3) {
    uVar3 = FUN_8004a844((short)*(undefined4 *)(param_2 + 8));
    *(undefined1 *)(param_1 + 0x25) = uVar3;
  }
  else if ((iVar1 < 3) && (1 < iVar1)) {
    bVar2 = FUN_8004a80c();
    FUN_80044e64(1,(uint)bVar2);
  }
  return;
}
