// ===== 8004aed8 FUN_8004aed8 =====

uint FUN_8004aed8(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_803c6244;
  DAT_803c6244 = DAT_803c6244 + 1;
  FUN_80253860(uVar1,param_1,param_2,param_4);
  switch(param_3) {
  case 0:
    FUN_80049acc(uVar1);
    break;
  case 1:
    FUN_80049b90(uVar1);
    break;
  case 2:
    FUN_80253360(uVar1,1);
    break;
  case 3:
    FUN_80253360(uVar1,2);
    break;
  case 4:
    FUN_80253360(uVar1,3);
    break;
  case 5:
    FUN_80253360(uVar1,4);
    break;
  case 6:
    FUN_80049c54(uVar1);
    break;
  case 7:
    FUN_80049d18(uVar1);
    break;
  case 8:
    FUN_80049ddc(uVar1);
    break;
  case 9:
    FUN_80049e68(uVar1);
    break;
  case 10:
    FUN_80049ef4(uVar1);
  }
  return uVar1;
}
