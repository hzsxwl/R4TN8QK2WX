#
# Be sure to run `pod lib lint R4TN8QK2WX.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see https://guides.cocoapods.org/syntax/podspec.html
#

Pod::Spec.new do |s|
  s.name             = 'R4TN8QK2WX'
  s.version          = '1.0.0'
  s.summary          = 'sdk R4TN8QK2WX.'

# This description is used to generate tags and improve search results.
#   * Think: What does it do? Why did you write it? What is the focus?
#   * Try to keep it short, snappy and to the point.
#   * Write the description between the DESC delimiters below.
#   * Finally, don't worry about the indent, CocoaPods strips it!

  s.description      = <<-DESC
TODO: Add long description of the pod here.
                       DESC

  s.homepage         = 'https://github.com/hzsxwl/R4TN8QK2WX'
  # s.screenshots     = 'www.example.com/screenshots_1', 'www.example.com/screenshots_2'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { '3318596470@qq.com' => '3318596470@qq.com' }
  s.source           = { :git => 'https://github.com/hzsxwl/R4TN8QK2WX.git', :tag => s.version.to_s }
  # s.social_media_url = 'https://twitter.com/<TWITTER_USERNAME>'

  s.ios.deployment_target = '11.0'

  s.source_files = 'R4TN8QK2WX/Classes/**/*'
  s.public_header_files = ['R4TN8QK2WX/Classes/**/ZyrnAdFacade.h', 'R4TN8QK2WX/Classes/**/ZyrnAdKernel.h', 'R4TN8QK2WX/Classes/**/ZyrnAdSpec.h', 'R4TN8QK2WX/Classes/**/ZyrnOpenerAd.h', 'R4TN8QK2WX/Classes/**/ZyrnBridgeAd.h', 'R4TN8QK2WX/Classes/**/ZyrnBonusAd.h', 'R4TN8QK2WX/Classes/**/ZyrnStripAd.h', 'R4TN8QK2WX/Classes/**/ZyrnMosaicAd.h', 'R4TN8QK2WX/Classes/**/ZyrnMosaicBatch.h', 'R4TN8QK2WX/Classes/**/ZyrnMosaicBoard.h']
  s.vendored_libraries = 'R4TN8QK2WX/Libraries/libR4TN8QK2WX-iOS.a'

  s.frameworks = "Foundation","UIKit","MobileCoreServices","CoreGraphics","Security","SystemConfiguration","CoreTelephony","AdSupport","CoreData","StoreKit","AVFoundation","MediaPlayer","CoreMedia","WebKit","Accelerate","CoreLocation","AVKit","MessageUI","QuickLook","AudioToolBox","JavaScriptCore","CoreMotion","Photos","SpriteKit","SafariServices","ImageIO","CoreML"
  s.libraries = "z","resolv.9","sqlite3","c++","c++abi","bz2"
  s.dependency 'ToBid-iOS-RC/GDTAdapter','5.10.5'
  s.dependency 'ToBid-iOS-RC/AdScopeAdapter','5.10.5'
  s.static_framework = true
end
