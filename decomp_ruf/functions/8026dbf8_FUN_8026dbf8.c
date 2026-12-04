// ===== 8026dbf8 FUN_8026dbf8 =====

void FUN_8026dbf8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined1 extraout_r4;
  undefined4 *puVar3;
  
  pcVar1 = (char *)FUN_80255a04();
  puVar3 = (undefined4 *)0x0;
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
     (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)) {
    FUN_80004338((int)puVar3 + 6,(uint)pcVar1,iVar2 + 1);
    *(undefined1 *)((int)puVar3 + 0x49) = extraout_r4;
    *(undefined1 *)((int)puVar3 + 0x46) = param_3;
    *(undefined1 *)((int)puVar3 + 0x47) = param_4;
    *(undefined1 *)(puVar3 + 0x12) = param_5;
    FUN_8026fea8(DAT_80570c28,3,(uint)puVar3,0x4c,0,0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a50();
  return;
}
