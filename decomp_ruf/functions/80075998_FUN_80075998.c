// ===== 80075998 FUN_80075998 =====

void FUN_80075998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r4;
  undefined4 uVar3;
  undefined4 *in_r6;
  undefined4 *in_r7;
  int in_r8;
  int in_r9;
  undefined *in_r10;
  double dVar4;
  double dVar5;
  
  uVar3 = 0;
  DAT_80571188 = 0;
  DAT_8057118c = DAT_8057118c | 0x8000;
  if (DAT_80492b98 == '\x01') {
    FUN_800771d8(1);
  }
  else if (DAT_80492b98 == '\x02') {
    FUN_800771d8(2);
  }
  else {
    FUN_800771d8(0);
  }
  dVar5 = (double)FLOAT_8057272c;
  dVar4 = (double)FLOAT_80572768;
  puVar2 = &DAT_804865b8;
  DAT_804865c8 = FLOAT_8057272c;
  DAT_804865cc = FLOAT_80572768;
  DAT_804865d0 = FLOAT_8057276c;
  puVar1 = FUN_8007d150(DAT_805706e8);
  if ((*(int *)(puVar1 + 4) != 0) && (DAT_805706e8 != 0x3f)) {
    dVar4 = (double)FUN_80076fa8(0);
    puVar2 = extraout_r4;
  }
  FUN_80097798(dVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,puVar2,uVar3,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  FUN_801cadb0((int *)&DAT_804bc030,-1);
  FUN_80074eb8();
  return;
}
