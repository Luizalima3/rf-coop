// ===== 800c5518 FUN_800c5518 =====

void FUN_800c5518(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
  undefined8 uVar7;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar7 = FUN_80255a0c();
  piVar1 = DAT_80571140;
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  if (DAT_80571140 != (int *)0x0) {
    piVar2[0xa4] = 0x19;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
    local_2c = *pfVar3;
    local_28 = pfVar3[1];
    local_24 = pfVar3[2];
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    local_38 = *pfVar3;
    local_28 = local_28 + FLOAT_80572f10;
    local_34 = pfVar3[1] + FLOAT_80572f10;
    local_30 = pfVar3[2];
    local_48 = 0;
    iVar4 = FUN_8008c2a8(-0x7fb92738,&local_2c,&local_38,&local_48);
    if (iVar4 != 0) {
      DAT_80571160 = 1;
      DAT_80571158 = local_48;
    }
    (**(code **)(*piVar2 + 0x24))((double)FLOAT_80572ec0,piVar2);
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_44 = *pfVar5;
    local_40 = pfVar5[1];
    local_3c = pfVar5[2];
    FUN_802343a4(&local_44,pfVar3,&local_44);
    dVar6 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
    (**(code **)(*piVar1 + 0x24))((double)((float)dVar6 - FLOAT_80572ee0),piVar1);
    (**(code **)(*piVar1 + 0xc))(piVar1);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    (**(code **)(*piVar2 + 0xc))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    piVar2[0x27] = piVar2[0x27] | 0x20000000;
    FUN_800651d4((int)piVar2,piVar1,(int)uVar7,param_3);
    (**(code **)(*piVar2 + 0x54))((double)FLOAT_80572ea8,piVar2,0x24,1,1);
    FUN_800b2e68((int)piVar1);
    piVar2[0x298] = 0;
    piVar2[0x297] = 0;
    FUN_800b0050((int)piVar1,1);
  }
  FUN_80255a58();
  return;
}
