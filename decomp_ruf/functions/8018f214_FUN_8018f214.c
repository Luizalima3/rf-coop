// ===== 8018f214 FUN_8018f214 =====

void FUN_8018f214(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar4;
  undefined4 *puVar3;
  double dVar5;
  undefined8 uVar6;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  uVar6 = FUN_80255a08();
  if (param_3 != 3) {
    piVar1 = (int *)FUN_80190000((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_80097da4();
      cVar4 = FUN_800ed39c(*(int *)(iVar2 + 0xc),(int)uVar6,0xe7);
      local_68 = (int)cVar4;
      local_64 = DAT_8033abb4;
      local_60 = DAT_8033abb8;
      local_5c = DAT_8033abbc;
      local_58 = DAT_8033abc0;
      local_54 = DAT_8033abc4;
      local_50 = (float)DAT_8033abc8;
      local_4c = (float)DAT_8033abcc;
      local_48 = (float)DAT_8033abd0;
      local_44 = (float)DAT_8033abd4;
      local_40 = (float)DAT_8033abd8;
      local_3c = DAT_8033abdc;
      local_38 = DAT_8033abe0;
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_5c = *puVar3;
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      local_58 = *(undefined4 *)(iVar2 + 4);
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      local_54 = *(undefined4 *)(iVar2 + 8);
      uStack_2c = (&DAT_80370004)[param_3 * 3] ^ 0x80000000;
      uStack_24 = (&DAT_80370004)[param_3 * 3 + 1] ^ 0x80000000;
      uStack_1c = (&DAT_80370004)[param_3 * 3 + 2] ^ 0x80000000;
      local_30 = 0x43300000;
      local_50 = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80575350);
      local_28 = 0x43300000;
      local_4c = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80575350);
      local_20 = 0x43300000;
      local_48 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80575350);
      dVar5 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
      local_44 = (float)dVar5;
      dVar5 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
      local_40 = (float)dVar5;
      (**(code **)(*piVar1 + 0x9c))(piVar1,&local_68,1);
    }
  }
  FUN_80255a54();
  return;
}
