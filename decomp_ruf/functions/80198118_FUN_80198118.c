// ===== 80198118 FUN_80198118 =====

void FUN_80198118(int *param_1,undefined4 param_2,float *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  double dVar6;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar3 = (**(code **)(*param_1 + 0xc4))();
  if (((uVar3 != 0xffffffff) && (FUN_8010a794(-0x7fb46260,uVar3,param_3), 999 < (int)uVar3)) &&
     ((int)uVar3 < 0x410)) {
    iVar5 = (int)uVar3 >> 0x1f;
    if (((iVar5 * 4 | uVar3 * 0x40000000 + iVar5 >> 0x1e) - iVar5) - 2 < 2) {
      dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_1c = (float)dVar6;
      local_20 = FLOAT_80575630;
      local_18 = FLOAT_80575630;
      FUN_8019fc4c(param_1,0x18,param_3,&local_20);
    }
    cVar1 = *(char *)((int)param_1 + 0x142);
    bVar2 = true;
    bVar4 = true;
    if ((cVar1 != '\n') && (cVar1 != '\v')) {
      bVar4 = false;
    }
    if ((!bVar4) && (cVar1 != '\t')) {
      bVar2 = false;
    }
    iVar5 = -1;
    if (bVar2) {
      iVar5 = 0x47;
    }
    if (iVar5 != -1) {
      local_24 = FLOAT_80575630;
      local_28 = FLOAT_80575630;
      local_2c = FLOAT_80575630;
      local_38 = DAT_804890c8;
      local_34 = (float)DAT_804890cc;
      local_30 = DAT_804890d0;
      dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_34 = (float)dVar6;
      if ((uVar3 & 1 ^ uVar3 >> 0x1f) == uVar3 >> 0x1f) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_2c,7,&DAT_804890c8);
      }
      else {
        (**(code **)(*param_1 + 0x34))(param_1,&local_2c,8,&DAT_804890c8);
      }
      FUN_8019fc4c(param_1,iVar5,&local_2c,&local_38);
    }
  }
  return;
}
