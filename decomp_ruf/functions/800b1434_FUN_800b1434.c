// ===== 800b1434 FUN_800b1434 =====

void FUN_800b1434(int *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  double dVar7;
  int local_178;
  int local_174;
  int local_170;
  undefined4 auStack_16c [3];
  undefined4 auStack_160 [3];
  undefined4 auStack_154 [3];
  undefined4 auStack_148 [3];
  undefined4 auStack_13c [3];
  undefined4 auStack_130 [3];
  undefined4 auStack_124 [3];
  undefined4 auStack_118 [3];
  undefined4 auStack_10c [3];
  undefined4 auStack_100 [3];
  undefined4 auStack_f4 [3];
  undefined4 auStack_e8 [3];
  undefined4 auStack_dc [3];
  undefined4 auStack_d0 [3];
  undefined4 auStack_c4 [3];
  undefined4 auStack_b8 [3];
  undefined4 auStack_ac [3];
  undefined4 auStack_a0 [3];
  undefined4 auStack_94 [3];
  undefined4 auStack_88 [3];
  undefined4 auStack_7c [3];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  local_170 = (**(code **)(*param_1 + 0x19c))();
  local_174 = (**(code **)(*param_1 + 0x19c))(param_1);
  piVar6 = param_1 + 299;
  uVar1 = FUN_800dc730((int)piVar6,0);
  pfVar2 = (float *)FUN_80149bb4(&local_174);
  FUN_800dd03c(auStack_1c,uVar1,0,pfVar2);
  pfVar2 = (float *)FUN_80149bcc(&local_174);
  FUN_800dcf14(auStack_28,uVar1,1,pfVar2);
  pfVar2 = (float *)FUN_80149be4(&local_174);
  FUN_800dd164(auStack_34,uVar1,2,pfVar2);
  uVar1 = FUN_800dc730((int)piVar6,2);
  FUN_800dd04c((double)FLOAT_80572c28,(double)FLOAT_80572c3c,(double)FLOAT_80572c2c,auStack_40,uVar1
               ,0);
  FUN_800dce18((double)FLOAT_80572c40,(double)FLOAT_80572c28,(double)FLOAT_80572c3c,auStack_4c,uVar1
               ,1);
  FUN_800dcf24((double)FLOAT_80572bf8,(double)FLOAT_80572c40,(double)FLOAT_80572c28,auStack_58,uVar1
               ,2);
  dVar7 = (double)FLOAT_80572bf8;
  FUN_800dd1d0(dVar7,dVar7,dVar7,auStack_64,uVar1,3);
  uVar1 = FUN_800dc730((int)piVar6,1);
  uVar5 = 0;
  do {
    iVar3 = FUN_8014967c(&local_170,uVar5);
    if (iVar3 != -1) {
      local_178 = FUN_8014967c(&local_170,uVar5);
      FUN_800dd174(auStack_70,uVar1,uVar5);
      uVar4 = FUN_80149c2c(&local_178);
      switch(uVar4) {
      case 0:
        FUN_800dc7e8(auStack_7c,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_7c,(int)auStack_40);
        FUN_800dc918();
        FUN_800dc7e8(auStack_88,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_88,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_94,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_94,(int)auStack_58);
        FUN_800dc918();
        break;
      case 1:
        FUN_800dc7e8(auStack_a0,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_a0,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_ac,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_ac,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_b8,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_b8,(int)auStack_58);
        FUN_800dc918();
        break;
      case 2:
        FUN_800dc7e8(auStack_c4,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_c4,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_d0,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_d0,(int)auStack_40);
        FUN_800dc918();
        FUN_800dc7e8(auStack_dc,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_dc,(int)auStack_58);
        FUN_800dc918();
        break;
      case 3:
        FUN_800dc7e8(auStack_e8,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_e8,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_f4,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_f4,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_100,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_100,(int)auStack_4c);
        FUN_800dc918();
        break;
      case 4:
        FUN_800dc7e8(auStack_10c,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_10c,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_118,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_118,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_124,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_124,(int)auStack_40);
        FUN_800dc918();
        break;
      case 5:
        FUN_800dc7e8(auStack_130,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_130,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_13c,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_13c,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_148,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_148,(int)auStack_4c);
        FUN_800dc918();
        break;
      case 6:
        FUN_800dc7e8(auStack_154,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_154,(int)auStack_64);
        FUN_800dc918();
        FUN_800dc7e8(auStack_160,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_160,(int)auStack_64);
        FUN_800dc918();
        FUN_800dc7e8(auStack_16c,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_16c,(int)auStack_64);
        FUN_800dc918();
      }
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 4);
  return;
}
