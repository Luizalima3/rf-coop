// ===== 8026df34 FUN_8026df34 =====

void FUN_8026df34(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = FUN_80255a04();
  pcVar1 = (char *)(uVar7 >> 0x20);
  if ((((pcVar1 != (char *)0x0) && (param_3 != (int *)0x0)) && (-1 < DAT_80570c28)) &&
     ((((uVar7 & 0x1f) == 0 && (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (uint *)0x0)))) {
    puVar3[0x40] = param_4;
    puVar3[0x41] = param_5;
    uVar6 = (int)puVar3 + 0x3fU & 0xffffffe0;
    puVar3[0x42] = 2;
    puVar3[0x43] = (uint)param_3;
    FUN_80004338(uVar6,(uint)pcVar1,iVar2 + 1);
    *puVar3 = uVar6;
    puVar3[1] = 0x40;
    piVar4 = (int *)(uVar6 + 0x40);
    puVar3[2] = (uint)piVar4;
    puVar3[3] = 4;
    if ((uint)uVar7 == 0) {
      iVar2 = 1;
      uVar5 = 1;
    }
    else {
      iVar2 = 2;
      uVar5 = 2;
      *piVar4 = *param_3;
      puVar3[4] = (uint)uVar7;
      puVar3[5] = *param_3 * 0xd;
      puVar3[6] = (uint)piVar4;
      puVar3[7] = 4;
    }
    FUN_80270114(DAT_80570c28,4,iVar2,uVar5,(int)puVar3,-0x7fd92588,puVar3);
  }
  FUN_80255a50();
  return;
}
