// ===== 8008b9e0 FUN_8008b9e0 =====

undefined4 FUN_8008b9e0(double param_1,double param_2,int param_3,undefined2 *param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  iVar5 = 0;
  iVar4 = param_3 + param_5 * 0xa0;
  iVar6 = 0x14;
  do {
    if (*(int *)(iVar4 + 1000) != 0) {
      pfVar3 = *(float **)(*(int *)(iVar4 + 0x3e4) + 8);
      if ((((param_1 <= (double)*pfVar3) || (param_2 <= (double)pfVar3[2])) ||
          ((double)pfVar3[3] <= param_1)) || ((double)pfVar3[5] <= param_2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        iVar4 = *(int *)(param_3 + param_5 * 0xa0 + iVar5 * 8 + 0x3e4);
        uVar2 = (**(code **)(iVar4 + 0xc))(*(undefined4 *)(iVar4 + 8));
        uStack_12 = (undefined1)((uint)uVar2 >> 8);
        uStack_11 = (undefined1)uVar2;
        *param_4 = (short)((uint)uVar2 >> 0x10);
        *(undefined1 *)(param_4 + 1) = uStack_12;
        *(undefined1 *)((int)param_4 + 3) = uStack_11;
        return 1;
      }
    }
    iVar4 = iVar4 + 8;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return 0;
    }
  } while( true );
}
