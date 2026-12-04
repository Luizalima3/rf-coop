// ===== 8008b524 FUN_8008b524 =====

undefined4
FUN_8008b524(double param_1,double param_2,int param_3,undefined1 *param_4,int param_5,int param_6)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = param_5 * 0xa0;
  iVar6 = 0;
  iVar4 = param_3 + iVar5;
  iVar7 = 0x14;
  do {
    if (*(int *)(iVar4 + 0x168) != 0) {
      pfVar3 = *(float **)(*(int *)(iVar4 + 0x164) + 8);
      if ((((param_1 <= (double)*pfVar3) || (param_2 <= (double)pfVar3[2])) ||
          ((double)pfVar3[3] <= param_1)) || ((double)pfVar3[5] <= param_2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        if (param_6 == 0) {
          iVar4 = *(int *)(param_3 + iVar5 + iVar6 * 8 + 0x164);
          uVar2 = (**(code **)(iVar4 + 0xc))(*(undefined4 *)(iVar4 + 8));
          *param_4 = (char)((uint)uVar2 >> 0x18);
          param_4[1] = (char)((uint)uVar2 >> 0x10);
          param_4[2] = (char)((uint)uVar2 >> 8);
          param_4[3] = (char)uVar2;
        }
        else {
          iVar4 = *(int *)(param_3 + iVar5 + iVar6 * 8 + 0x164);
          uVar2 = (**(code **)(iVar4 + 0x10))(*(undefined4 *)(iVar4 + 8));
          *param_4 = (char)((uint)uVar2 >> 0x18);
          param_4[1] = (char)((uint)uVar2 >> 0x10);
          param_4[2] = (char)((uint)uVar2 >> 8);
          param_4[3] = (char)uVar2;
        }
        return 1;
      }
    }
    iVar4 = iVar4 + 8;
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return 0;
    }
  } while( true );
}
