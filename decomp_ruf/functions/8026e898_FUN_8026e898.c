// ===== 8026e898 FUN_8026e898 =====

void FUN_8026e898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a08();
  pcVar1 = (char *)((ulonglong)uVar4 >> 0x20);
  if (((pcVar1 != (char *)0x0) && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    puVar3[0x40] = param_3;
    puVar3[0x41] = param_4;
    puVar3[0x42] = 0;
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    FUN_8026f4e0(puVar3,(int)uVar4,-0x7fd92588,puVar3);
  }
  FUN_80255a54();
  return;
}
