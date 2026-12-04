// ===== 8026dde0 FUN_8026dde0 =====

void FUN_8026dde0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  ulonglong uVar7;
  
  uVar7 = FUN_80255a08();
  pcVar1 = (char *)(uVar7 >> 0x20);
  puVar4 = (uint *)0x0;
  if ((((pcVar1 != (char *)0x0) && (param_3 != (int *)0x0)) && (-1 < DAT_80570c28)) &&
     ((((uVar7 & 0x1f) == 0 && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
      (puVar4 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar4 != (uint *)0x0)))) {
    uVar5 = (int)puVar4 + 0x3fU & 0xffffffe0;
    FUN_80004338(uVar5,(uint)pcVar1,iVar2 + 1);
    *puVar4 = uVar5;
    puVar4[1] = 0x40;
    piVar6 = (int *)(uVar5 + 0x40);
    puVar4[2] = (uint)piVar6;
    puVar4[3] = 4;
    if ((uint)uVar7 == 0) {
      iVar2 = 1;
      uVar3 = 1;
    }
    else {
      iVar2 = 2;
      uVar3 = 2;
      *piVar6 = *param_3;
      puVar4[4] = (uint)uVar7;
      puVar4[5] = *param_3 * 0xd;
      puVar4[6] = (uint)piVar6;
      puVar4[7] = 4;
    }
    iVar2 = FUN_802701f8(DAT_80570c28,4,iVar2,uVar3,(int)puVar4);
    if (iVar2 == 0) {
      *param_3 = *piVar6;
    }
  }
  if (puVar4 != (uint *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar4);
  }
  FUN_80255a54();
  return;
}
