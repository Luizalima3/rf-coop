// ===== 802b6c90 FUN_802b6c90 =====

ushort * FUN_802b6c90(ushort *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  
  switch(param_2 & 7) {
  case 0:
    *param_3 = 1;
    break;
  case 1:
    *param_3 = 2;
    break;
  case 2:
    *param_3 = 4;
    break;
  case 3:
    *param_3 = 8;
    break;
  case 4:
    *param_3 = 0x10;
    break;
  case 5:
    bVar1 = *(byte *)param_1;
    param_1 = (ushort *)((int)param_1 + 1);
    *param_3 = (uint)bVar1;
    break;
  case 6:
    *param_3 = (uint)*param_1;
    param_1 = param_1 + 1;
    break;
  case 7:
    *param_3 = (uint)param_1[1];
    param_1 = param_1 + 2;
  }
  return param_1;
}
