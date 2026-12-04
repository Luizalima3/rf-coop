// ===== 800c0808 FUN_800c0808 =====

void FUN_800c0808(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = param_9[0xa4];
  if (uVar1 < 0x20) {
    puVar3 = (&switchD_800c083c::switchdataD_803554a8)[uVar1];
    switch(uVar1) {
    case 0:
      iVar2 = FUN_800c22dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      param_9[0xa4] = iVar2;
      break;
    case 1:
      iVar2 = FUN_800c2314(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      param_9[0xa4] = iVar2;
      break;
    case 2:
      iVar2 = FUN_800c1858(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 3:
      iVar2 = FUN_800c1948(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 4:
      iVar2 = FUN_800c1994(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 5:
      iVar2 = FUN_800c1254(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 6:
      iVar2 = FUN_800c18d0(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 7:
      iVar2 = FUN_800c153c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      param_9[0xa4] = iVar2;
      break;
    case 8:
      iVar2 = FUN_800c17a8(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 9:
      iVar2 = FUN_800c0f04(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 10:
      iVar2 = FUN_800c1604(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xb:
      iVar2 = FUN_800c12d4((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xc:
      iVar2 = FUN_800c16b8(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xd:
      iVar2 = FUN_800c15a4(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xe:
      iVar2 = FUN_800c1544(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xf:
      iVar2 = FUN_800c166c(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x11:
      iVar2 = FUN_800c134c(param_9,0);
      param_9[0xa4] = iVar2;
      break;
    case 0x12:
      iVar2 = FUN_800c12e8(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x13:
      iVar2 = FUN_800c2914(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x14:
      iVar2 = FUN_800c0f50(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x15:
      iVar2 = FUN_800c1b58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      param_9[0xa4] = iVar2;
      break;
    case 0x16:
      iVar2 = FUN_800c21e4(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x17:
      iVar2 = FUN_800c0fdc(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x18:
      iVar2 = FUN_800c0ac0(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x19:
      iVar2 = FUN_800c0b1c(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1a:
      iVar2 = FUN_800c0a3c((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1b:
      iVar2 = FUN_800c1704((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1c:
      iVar2 = FUN_800c1820((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1d:
      iVar2 = FUN_800c1838((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1e:
      iVar2 = FUN_800c09c8();
      param_9[0xa4] = iVar2;
      break;
    case 0x1f:
      iVar2 = FUN_800c1850();
      param_9[0xa4] = iVar2;
    }
  }
  return;
}
