// ===== 80093790 FUN_80093790 =====

void FUN_80093790(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  
  if (param_1[0x95] != 3) {
    if (((param_1[0x97] == 0x18) && (param_1[0x38] == 0)) && (iVar1 = FUN_80074e90(0xb), iVar1 != 0)
       ) {
      FUN_800651d4((int)param_1,DAT_80486404,0x7c,&DAT_804890c8);
    }
    iVar1 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar1 != 0) {
      param_1[0x95] = 2;
      iVar1 = FUN_800dbd88();
      if (iVar1 == 0) {
        param_1[0x95] = 0;
      }
    }
    FUN_800f2c58(param_1);
    if (param_1[0x9a] != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      iVar1 = param_1[0x9a];
      *(undefined4 *)(iVar1 + 0x2c) = *puVar2;
      *(undefined4 *)(iVar1 + 0x30) = puVar2[1];
      *(undefined4 *)(iVar1 + 0x34) = puVar2[2];
      dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      if (dVar3 <= (double)FLOAT_80572a00) {
        if (dVar3 <= (double)FLOAT_80572a08) {
          dVar3 = (double)(float)((double)FLOAT_80572a04 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572a04);
      }
      *(float *)(param_1[0x9a] + 0x40) = (float)dVar3;
    }
  }
  return;
}
