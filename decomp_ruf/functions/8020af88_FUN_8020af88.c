// ===== 8020af88 FUN_8020af88 =====

void FUN_8020af88(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((*param_1 == 0) || (*param_1 == 1)) {
    piVar3 = (int *)param_1[3];
    if ((piVar3 != (int *)0x0) && (piVar3[0x27] < 0)) {
      uVar1 = countLeadingZeros(piVar3[0x2e]);
      if (uVar1 >> 5 == 0) {
        uVar1 = countLeadingZeros(piVar3[0x2e] + -2);
        if (uVar1 >> 5 != 0) {
          (**(code **)(*piVar3 + 0xdc))(piVar3,param_1[1]);
        }
      }
      else {
        uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar1 < 1) {
          uVar1 = 0;
        }
        if (0xfffe < (int)uVar1) {
          uVar1 = 0xffff;
        }
        if ((int)uVar1 < 1) {
          uVar1 = 100;
        }
        if ((param_1[1] & 0xffffU) + (uint)DAT_8049908a < (uVar1 & 0xffff)) {
          uVar1 = (param_1[1] & 0xffffU) + (uint)DAT_8049908a;
        }
        else {
          uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
          if ((int)uVar1 < 1) {
            uVar1 = 0;
          }
          if (0xfffe < (int)uVar1) {
            uVar1 = 0xffff;
          }
          if ((int)uVar1 < 1) {
            uVar1 = 100;
          }
          uVar1 = uVar1 & 0xffff;
        }
        DAT_8049908a = (ushort)uVar1;
        if (0xfffe < (uVar1 & 0xffff)) {
          DAT_8049908a = 0xffff;
        }
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x28))();
    piVar3 = FUN_800d783c(0x69,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[5] = (int)piVar3;
  }
  return;
}
