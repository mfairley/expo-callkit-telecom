/*
 *  Declarations copied from react-native-webrtc's ios/RCTWebRTC/WebRTCModuleOptions.h.
 *
 *  Copyright (c) 2015 react-native-webrtc contributors. MIT License.
 */

// Only the subset expo-callkit-telecom calls. The implementation comes from whichever
// react-native-webrtc build the app links; see README.md in this directory.

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@protocol ECKTWebRTCModuleOptions <NSObject>
/// Added in react-native-webrtc 124.0.5, the minimum supported version.
@property(nonatomic, assign) BOOL enableMultitaskingCameraAccess;
@end

@protocol ECKTWebRTCModuleOptionsClass <NSObject>
+ (id<ECKTWebRTCModuleOptions>)sharedInstance;
@end

/// LiveKit prefixes react-native-webrtc classes with LKRN starting in 150.2.0.
/// Older releases and upstream use the original name. Messaging nil returns nil.
static inline id<ECKTWebRTCModuleOptions> _Nullable ECKTWebRTCModuleOptionsSharedInstance(void) {
  Class<ECKTWebRTCModuleOptionsClass> cls =
      NSClassFromString(@"LKRNWebRTCModuleOptions") ?: NSClassFromString(@"WebRTCModuleOptions");
  return [cls sharedInstance];
}

NS_ASSUME_NONNULL_END
