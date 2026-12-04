// ===== 8026e4b0 FUN_8026e4b0 =====

void FUN_8026e4b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  puVar3 = (uint *)0x0;
  if ((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
      ((undefined4 *)uVar5 != (undefined4 *)0x0)) &&
     (((param_3 != (undefined4 *)0x0 && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (uint *)0x0)))) {
    uVar4 = (int)puVar3 + 0x37U & 0xffffffe0;
    FUN_80004338(uVar4,(uint)pcVar1,iVar2 + 1);
    *puVar3 = uVar4;
    puVar3[1] = 0x40;
    puVar3[2] = uVar4 + 0x40;
    puVar3[3] = 4;
    puVar3[4] = uVar4 + 0x60;
    puVar3[5] = 4;
    iVar2 = FUN_802701f8(DAT_80570c28,0xc,1,2,(int)puVar3);
    if (iVar2 == 0) {
      *(undefined4 *)uVar5 = *(undefined4 *)(uVar4 + 0x40);
      *param_3 = *(undefined4 *)(uVar4 + 0x60);
    }
  }
  if (puVar3 != (uint *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a54();
  return;
}
