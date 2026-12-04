// ===== 801dc720 FUN_801dc720 =====

bool FUN_801dc720(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_8007e210(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    dVar2 = (double)FLOAT_80576208;
    param_1[0x27] = param_1[0x27] | 0xa000000;
    (**(code **)(*param_1 + 0x54))(dVar2,param_1,0,1,0);
    (&DAT_8048645c)[param_1[0x54]] = (&DAT_8048645c)[param_1[0x54]] | 8;
    param_1[0x52] = param_1[0x52] | 0x200000;
    (&DAT_8048645c)[param_1[0x54]] = (&DAT_8048645c)[param_1[0x54]] | 4;
    param_1[0x52] = param_1[0x52] | 0x80000000;
    FUN_801dc7f8((int)param_1,0);
    FUN_801dc614(param_1 + 0x6f,param_1[0x54]);
    param_1[0xcc] = (int)FLOAT_805761f0;
  }
  return iVar1 != 0;
}
