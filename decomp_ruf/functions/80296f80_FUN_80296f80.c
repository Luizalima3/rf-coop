// ===== 80296f80 FUN_80296f80 =====

void FUN_80296f80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  code *pcVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  
  uVar3 = FUN_8028d290((int *)&DAT_8053dfb0);
  pcVar2 = DAT_8053e028;
  if (DAT_8053efcc != '\0') {
    DAT_8053efcc = '\0';
    bVar1 = DAT_8053e028 != (code *)0x0;
    DAT_8053e028 = (code *)0x0;
    if (bVar1) {
      uVar3 = (*pcVar2)(0);
    }
  }
  DAT_8053efd0 = &DAT_8053e02c;
  FUN_8000443c(-0x7fac2050,0,0x1020);
  DAT_8053dfc8 = 1;
  DAT_8053dfcc = 2;
  DAT_8053dfd0 = 0x1002;
  FUN_802b1b2c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8053efd0,4000,1,
               (int *)&DAT_8053dfcc,0,(undefined2 *)0x0,in_r9,in_r10);
  return;
}
