// ===== 80292d10 FUN_80292d10 =====

char * FUN_80292d10(undefined4 param_1)

{
  switch(param_1) {
  case 0x1700:
    return s_BTA_HH_API_OPEN_EVT_803931c8;
  case 0x1701:
    return s_BTA_HH_API_CLOSE_EVT_803931dc;
  case 0x1702:
    return s_BTA_HH_INT_OPEN_EVT_803931f4;
  case 0x1703:
    return s_BTA_HH_INT_CLOSE_EVT_80393208;
  case 0x1704:
    return s_BTA_HH_INT_DATA_EVT_80393238;
  case 0x1705:
    return s_BTA_HH_INT_CTRL_DATA_8039324c;
  case 0x1706:
    return s_BTA_HH_INT_HANDSK_EVT_80393220;
  case 0x1707:
    return s_BTA_HH_SDP_CMPL_EVT_80393280;
  case 0x1708:
    return s_BTA_HH_API_WRITE_DEV_EVT_80393264;
  case 0x1709:
    return s_BTA_HH_API_GET_DSCP_EVT_803932c8;
  case 0x170a:
    return s_BTA_HH_API_MAINT_DEV_EVT_803932ac;
  case 0x170b:
    return s_BTA_HH_OPEN_CMPL_EVT_803932e0;
  case 0x170c:
    return s_BTA_HH_API_ENABLE_EVT_803931b0;
  case 0x170d:
    return s_BTA_HH_API_DISABLE_EVT_80393198;
  case 0x170e:
    return s_BTA_HH_API_GET_ACL_Q_EVT_803932f8;
  case 0x170f:
    return s_BTA_HH_DISC_CMPL_EVT_80393294;
  default:
    return s_unknown_HID_Host_event_code_80393314;
  }
}
