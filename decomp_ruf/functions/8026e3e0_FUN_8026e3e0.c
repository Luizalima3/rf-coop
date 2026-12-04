// ===== 8026e3e0 FUN_8026e3e0 =====

void FUN_8026e3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  pcVar1 = (char *)((ulonglong)uVar4 >> 0x20);
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    puVar3[0x40] = (int)uVar4;
    puVar3[0x41] = param_3;
    puVar3[0x42] = 0;
    FUN_8026fd70(DAT_80570c28,7,(uint)puVar3,0x40,0,0,-0x7fd92588,puVar3);
  }
  FUN_80255a58();
  return;
}
