// ===== 801acaec FUN_801acaec =====

/* WARNING: Removing unreachable block (ram,0x801acd18) */
/* WARNING: Removing unreachable block (ram,0x801acafc) */

uint FUN_801acaec(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  
  uVar1 = FUN_801c2c50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11);
  if (param_9[0x3da] < 1) {
    if (uVar1 == 1) {
      if (DAT_80571355 == '\0') {
        DAT_804db87c = &DAT_80371e10;
        DAT_804db880 = FUN_801c38ac(&DAT_804db87c);
        DAT_804db87c = &DAT_803730b0;
        DAT_80571355 = '\x01';
      }
      FUN_801c362c(param_9 + 0x33f,DAT_804db880);
    }
  }
  else {
    uVar2 = (**(code **)(*param_9 + 0x130))(param_9);
    dVar6 = (double)(float)((double)(CONCAT44(0x43300000,uVar2) ^ 0x80000000) - DOUBLE_80575ae8);
    uVar2 = (**(code **)(*param_9 + 300))(param_9);
    if ((float)((double)(float)((double)(CONCAT44(0x43300000,uVar2) ^ 0x80000000) - DOUBLE_80575ae8)
               / dVar6) < FLOAT_80575ae0) {
      iVar3 = (**(code **)(*param_9 + 0x130))(param_9);
      iVar4 = (**(code **)(*param_9 + 300))(param_9);
      dVar6 = DOUBLE_80575ae8;
      param_9[0x3da] =
           (int)((float)((double)(CONCAT44(0x43300000,param_9[0x3da]) ^ 0x80000000) -
                        DOUBLE_80575ae8) -
                (float)((double)(CONCAT44(0x43300000,iVar3 - iVar4) ^ 0x80000000) - DOUBLE_80575ae8)
                );
      uVar2 = (**(code **)(*param_9 + 0x130))(param_9);
      (**(code **)(*param_9 + 0xd4))(param_9,uVar2);
      if (param_9[0x3da] < 1) {
        param_9[0x3d9] = (int)FUN_801ad194;
        FUN_801c2004(param_9 + 0x3c8);
        if (DAT_80571369 == '\0') {
          DAT_804dbfd0 = &DAT_80372210;
          DAT_804dbfd4 = FUN_801c38ac(&DAT_804dbfd0);
          DAT_804dbfd0 = &DAT_803721f0;
          DAT_80571369 = '\x01';
        }
        uVar5 = FUN_801c3608((int)(param_9 + 0x33f),DAT_804dbfd4);
        FUN_80109b34(uVar5,dVar6,param_3,param_4,param_5,param_6,param_7,param_8,0x1b,param_9[0x6f],
                     param_9[0x55] + 1);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
