// ===== 80069260 FUN_80069260 =====

undefined4 FUN_80069260(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_800c35b0(param_1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = param_1 + param_3 * 0x1a0;
    if ((int)(-*(uint *)(iVar3 + 0x5bc) | *(uint *)(iVar3 + 0x5bc)) < 0) {
      (**(code **)(*(int *)(iVar3 + 0x54c) + 0x18))(iVar3 + 0x54c);
    }
    piVar1 = (int *)(param_1 + param_3 * 0x1a0 + 0x54c);
    (**(code **)(*piVar1 + 0x48))(piVar1,param_2,&DAT_804890c8,&DAT_804890c8,param_4,param_5);
    *(undefined4 *)(param_1 + 0xa08) = 0x21;
    *(undefined4 *)(param_1 + 0xa0c) = 0x21;
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    (&DAT_8049915e)[param_3 * 2] = (short)param_2;
    (&DAT_80499161)[param_3 * 4] = (char)param_4;
    (&DAT_80499160)[param_3 * 4] = (char)param_5;
    FUN_8008178c();
    bVar2 = false;
    if ((0x275 < param_2) && (param_2 < 0x27b)) {
      bVar2 = true;
    }
    if ((bVar2) && ((int)(uint)(byte)(&DAT_8049f7d1)[(param_2 + -0x1f8) * 0x14] < (int)DAT_80499178)
       ) {
      DAT_80499178 = (uint)(byte)(&DAT_8049f7d1)[(param_2 + -0x1f8) * 0x14];
    }
    uVar4 = 1;
  }
  return uVar4;
}
