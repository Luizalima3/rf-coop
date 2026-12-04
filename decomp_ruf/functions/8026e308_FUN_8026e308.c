// ===== 8026e308 FUN_8026e308 =====

undefined4 FUN_8026e308(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)0x0;
  if (((param_1 == (char *)0x0) || (DAT_80570c28 < 0)) ||
     (iVar1 = FUN_8026ed48(param_1,0x40), iVar1 == 0x40)) {
    uVar3 = 0xffffff9b;
  }
  else {
    puVar2 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0xffffffea;
    }
    else {
      FUN_80004338((uint)puVar2,(uint)param_1,iVar1 + 1);
      uVar3 = FUN_8026fea8(DAT_80570c28,7,(uint)puVar2,0x40,0,0);
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar2);
  }
  return uVar3;
}
