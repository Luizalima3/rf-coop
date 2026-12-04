// ===== 8005b08c FUN_8005b08c =====

/* WARNING: Removing unreachable block (ram,0x8005b390) */
/* WARNING: Removing unreachable block (ram,0x8005b388) */
/* WARNING: Removing unreachable block (ram,0x8005b0a4) */
/* WARNING: Removing unreachable block (ram,0x8005b09c) */

void FUN_8005b08c(int param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  double dVar9;
  double dVar10;
  
  if ((((*(int *)(param_1 + 0x2c0) != 0) && (*(int *)(param_1 + 700) != 0)) && (DAT_805710ec != 0))
     && (DAT_803d26a4 != 0)) {
    *(float *)(param_1 + 0x1c0) = FLOAT_8057240c;
    if (param_1 != -200) {
      *(undefined4 *)(param_1 + 200) = DAT_803d267c;
      *(undefined4 *)(param_1 + 0xcc) = DAT_803d2680;
      *(undefined4 *)(param_1 + 0xd0) = DAT_803d2684;
    }
    puVar6 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
    *(undefined4 *)(param_1 + 0xd4) = *puVar6;
    iVar7 = (**(code **)(*DAT_804863d8 + 0x28))();
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(iVar7 + 4);
    iVar7 = (**(code **)(*DAT_804863d8 + 0x28))();
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(iVar7 + 8);
    puVar8 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar8 == (undefined *)0x0) {
      iVar7 = 3;
    }
    else {
      iVar7 = *(int *)(puVar8 + 4);
    }
    FUN_8005ada8(param_1,iVar7);
    FUN_80045128(*(char *)(param_1 + 0x2c4));
    DAT_805710ec = 0;
    FUN_8003d790(0);
    uVar1 = DAT_805710e8;
    DAT_805710e8 = 0;
    FUN_8004e22c(0);
    FUN_8004d368((int *)(param_1 + 0xc4),2);
    FUN_80045410((int *)(param_1 + 0xc4));
    FUN_8003d05c(0,0,9);
    FUN_8004cd5c(9);
    FUN_8004b358(0,(float *)0x0,0);
    FUN_8004ca7c(1);
    FUN_80044e3c(0,0,3);
    FUN_8004cb58(0,(float *)0x0);
    uVar5 = DAT_8057240b;
    uVar4 = DAT_8057240a;
    uVar3 = DAT_80572409;
    uVar2 = DAT_80572408;
    dVar10 = (double)FLOAT_80572410;
    dVar9 = (double)FLOAT_80572414;
    FUN_80250b74(0x80,7,4);
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    DAT_cc008000 = (float)dVar10;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    DAT_cc008000 = (float)dVar10;
    DAT_cc008000 = (float)dVar9;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000 = (float)dVar9;
    DAT_cc008000 = FLOAT_80572418;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000._0_1_ = uVar5;
    FUN_8004ca7c(0);
    FUN_8004cb58(0,(float *)0x0);
    FUN_80044e3c(1,1,3);
    FUN_80045034(param_1 + 0xc4);
    FUN_8005b5a4(param_1,0xffffffff,0,1,7);
    FUN_80045034(0);
    FUN_800452a4(param_1 + 0xc4);
    DAT_805710e8 = uVar1;
    FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
    DAT_805710ec = 1;
    FUN_8003d790(1);
  }
  return;
}
